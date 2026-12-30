/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x, y, z;
} Vec3;

extern u8 data_0213af7c[];
extern u8 data_0213daa8[];
extern u8 data_02143cc0[];
extern Vec3 data_027e0054;
s32 func_020b842c(s32 slot, u32 id);
void func_020b8210(s32 a, s32 b, Vec3 *pos, s32 d);

void func_020b6f14(void) {
    s32 slot = 2;
    u32 i;

    for (i = 0; i < 16; i++) {
        u8 id = data_0213af7c[i + 0x42];

        if (id == 0) {
            break;
        }
        if (id >= 11 && id <= 18) {
            func_020b842c(0, id);
        } else {
            func_020b842c(slot, id);
            slot++;
        }
        if (slot >= 16) {
            break;
        }
    }
    if (data_0213daa8[0x8C8] == 1) {
        data_027e0054.x = ((Vec3 *) (data_02143cc0 + 0xF74))->x;
        data_027e0054.y = ((Vec3 *) (data_02143cc0 + 0xF74))->y;
        data_027e0054.z = ((Vec3 *) (data_02143cc0 + 0xF74))->z;
        func_020b8210(6, 2, &data_027e0054, 0);
    }
}
