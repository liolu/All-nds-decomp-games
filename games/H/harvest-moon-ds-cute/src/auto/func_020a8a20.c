#include "m2c.h"
typedef struct {
    u8 type : 3;
    u8 f3 : 1;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 pad[3];
} Tile;
s32 func_020b322c(s32);
void func_020a8a20(Tile *tiles, s32 n, s32 count) {
    while (count != 0) {
        s32 i = func_020b322c(n - 1);
        if (*(s32 *) &tiles[i] != -1 && tiles[i].type == 0 && tiles[i].f3) {
            tiles[i].f3 = 0;
        }
        count--;
    }
}
