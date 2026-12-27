#include "m2c.h"

u16 *func_02004ef0(s32);
void func_020c388c();

u16 *func_0207cb38(void *self, s32 screen, s32 first, s32 last) {

    s32 y;
    s32 x;
    u16 *map = func_02004ef0(0x600);

    func_020c388c(screen == 1 ? 0x1300 : 0x300, map, 0x600);
    if (first > last || first < 0 || last > 0x1F) {
        return map;
    }
    if (screen == 1) {
        u16 tile = 0;

        for (y = 0; y < 0x18; y++) {
            for (x = 0; x < last + 1; x++, tile++) {
                map[y * 32 + x] = tile + 0x1000;
            }
        }
    } else {
        for (y = 0; y < 0x18; y++) {
            for (x = first; x < last + 1; x++) {
                map[y * 32 + x] = y * 32 + x;
            }
        }
    }
    return map;
}
