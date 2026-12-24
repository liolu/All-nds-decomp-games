#include "m2c.h"

void func_0205ae28(void *arg0) {
    f32 temp_r0_2;
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 10:
            M2C_FIELD(arg0, s16 *, 8) = 0xB;
            return;
        case 11:
            M2C_FIELD(arg0, f32 *, 0x20) -= 0.05f;
            if (!(M2C_FIELD(arg0, f32 *, 0x20) <= 0.0f)) {
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
            M2C_FIELD(arg0, s16 *, 8)    = 0xC;
            M2C_FIELD(arg0, s8 *, 0xE)   = 0;
            return;
        case 12:
            break;
    }
}
