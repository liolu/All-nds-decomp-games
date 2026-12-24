#include "m2c.h"

void func_0205adac(void *arg0) {
    f32 temp_r0_2;
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 6:
            M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            M2C_FIELD(arg0, s8 *, 0xE)   = 1;
            M2C_FIELD(arg0, s16 *, 8)    = 7;
            return;
        case 7:
            M2C_FIELD(arg0, f32 *, 0x20) += 0.05f;
            if (!(M2C_FIELD(arg0, f32 *, 0x20) >= 1.0f)) {
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
            M2C_FIELD(arg0, s16 *, 8)    = 8;
            return;
        case 8:
            break;
    }
}
