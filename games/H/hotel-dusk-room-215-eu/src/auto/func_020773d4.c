#include "m2c.h"

u16 *func_02004f84();
void func_020c5a34();

u16 *func_020773d4(void *self, s32 layer, s32 first, s32 last) {
    u16 *map = func_02004f84(0x600);
    s32 y;
    s32 x;

    func_020c5a34(layer == 1 ? 0x1300 : 0x300, map, 0x600);
    if (first > last || first < 0 || last > 0x1F) {
        return map;
    }
    if (layer == 1) {
        u16 tile = 0;
        for (y = 0; y < 0x18; y++) {
            for (x = 0; x < last + 1; x++) {
                map[y * 32 + x] = tile++ + 0x1000;
            }
        }
    } else {
        for (y = 0; y < 0x18; y++) {
            for (x = first; x < last + 1; x++) {
                map[y * 32 + x] = x + y * 32;
            }
        }
    }
    return map;
}
