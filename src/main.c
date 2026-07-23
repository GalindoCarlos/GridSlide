#include "main.h"

int main(void) {
    InitWindow(450, 450, "picture puzzle"); 

    Texture2D full_image = LoadTexture("../assets/img.png");
    Rectangle *pieces = malloc(sizeof(Rectangle) * NUM_SPACES);

    for (int i = 0; i < NUM_SPACES; i++) {
       float xCoord = i % STRIDE * PIECE_DIM;
       float yCoord = i / STRIDE * PIECE_DIM;
       pieces[i] = (Rectangle){xCoord, yCoord, PIECE_DIM, PIECE_DIM};
    } 

    bool *visible = malloc(sizeof(bool) * NUM_SPACES);
    for (int i = 0; i < NUM_SPACES; i++) {
       visible[i] = true;
    }

    while (!WindowShouldClose()) {
        if (IsKeyPressed(KEY_ONE)) {
           visible[TOP_LEFT] = !visible[TOP_LEFT]; 
        }
        
        if (IsKeyPressed(KEY_TWO)) {
           visible[TOP_MID] = !visible[TOP_MID]; 
        }

        if (IsKeyPressed(KEY_THREE)) {
           visible[TOP_RIGHT] = !visible[TOP_RIGHT]; 
        }

        if (IsKeyPressed(KEY_FOUR)) {
           visible[MID_LEFT] = !visible[MID_LEFT];
        }

        if (IsKeyPressed(KEY_FIVE)) {
           visible[MID_MID] = !visible[MID_MID]; 
        }

        if (IsKeyPressed(KEY_SIX)) {
           visible[MID_RIGHT] = !visible[MID_RIGHT]; 
        }

        if (IsKeyPressed(KEY_SEVEN)) {
           visible[BOTTOM_LEFT] = !visible[BOTTOM_LEFT]; 
        }

        if (IsKeyPressed(KEY_EIGHT)) {
           visible[BOTTOM_MID] = !visible[BOTTOM_MID]; 
        }

        if (IsKeyPressed(KEY_NINE)) {
           visible[BOTTOM_RIGHT] = !visible[BOTTOM_RIGHT]; 
        }

        BeginDrawing();

        ClearBackground(RAYWHITE);
        
        for (int i = 0; i < NUM_SPACES; i++) {
           if (visible[i]) {
              DrawTexturePro(full_image, pieces[i], pieces[i], (Vector2){0, 0}, 0.0f, WHITE);
           }
        }

        EndDrawing();
    }

    UnloadTexture(full_image);
    CloseWindow();
    return 0;
}
