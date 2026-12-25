#include "m2c.h"

s32 func_0209a224();
extern u16 data_020eff58[];

u8 func_02099530(void) {
    u8 count = 0;
    u16 i;

    for (i = 0; i < 0x52; i++) {
        if (data_020eff58[i] != 0xFFFF) {
            if (func_0209a224(i) != 0) {
                count++;
            }
        }
    }
    if (count == 0) {
        return 0;
    }
    if (count >= 0x3A) {
        return 100;
    }
    return (u8) ((100.0f / 58.0f) * (f32) (u32) count);
}
