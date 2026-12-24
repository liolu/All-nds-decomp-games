/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02083aa8(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x6D0);
    switch (temp_r1) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x6FC) = 0x1E000;
            M2C_FIELD(arg0, s32 *, 0x6F4) = (s32) M2C_FIELD(arg0, s32 *, 0x6FC);
            M2C_FIELD(arg0, s32 *, 0x6EC) = (s32) M2C_FIELD(arg0, s32 *, 0x6F4);
            M2C_FIELD(arg0, s32 *, 0x6F8) = 0xD8000;
            M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) M2C_FIELD(arg0, s32 *, 0x6F8);
            M2C_FIELD(arg0, s32 *, 0x700) = -0x18000;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x6FC) = 0x38000;
            M2C_FIELD(arg0, s32 *, 0x6F4) = (s32) M2C_FIELD(arg0, s32 *, 0x6FC);
            M2C_FIELD(arg0, s32 *, 0x6EC) = (s32) M2C_FIELD(arg0, s32 *, 0x6F4);
            M2C_FIELD(arg0, s32 *, 0x6F8) = 0xE0000;
            M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) M2C_FIELD(arg0, s32 *, 0x6F8);
            M2C_FIELD(arg0, s32 *, 0x700) = -0x18000;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x6FC) = 0x60000;
            M2C_FIELD(arg0, s32 *, 0x6F4) = (s32) M2C_FIELD(arg0, s32 *, 0x6FC);
            M2C_FIELD(arg0, s32 *, 0x6EC) = (s32) M2C_FIELD(arg0, s32 *, 0x6F4);
            M2C_FIELD(arg0, s32 *, 0x6F8) = 0xD8000;
            M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) M2C_FIELD(arg0, s32 *, 0x6F8);
            M2C_FIELD(arg0, s32 *, 0x700) = 0x28000;
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x6FC) = 0x82000;
            M2C_FIELD(arg0, s32 *, 0x6F4) = (s32) M2C_FIELD(arg0, s32 *, 0x6FC);
            M2C_FIELD(arg0, s32 *, 0x6EC) = (s32) M2C_FIELD(arg0, s32 *, 0x6F4);
            M2C_FIELD(arg0, s32 *, 0x6F8) = 0x100000;
            M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) M2C_FIELD(arg0, s32 *, 0x6F8);
            M2C_FIELD(arg0, s32 *, 0x700) = -0x100000;
            return;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x6F4) = 0xBE000;
            M2C_FIELD(arg0, s32 *, 0x6EC) = (s32) M2C_FIELD(arg0, s32 *, 0x6F4);
            M2C_FIELD(arg0, s32 *, 0x6FC) = 0xA0000;
            M2C_FIELD(arg0, s32 *, 0x6F8) = 0x100000;
            M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) M2C_FIELD(arg0, s32 *, 0x6F8);
            M2C_FIELD(arg0, s32 *, 0x700) = -0x64000;
            return;
        case 5:
            M2C_FIELD(arg0, s32 *, 0x6FC) = 0x68000;
            M2C_FIELD(arg0, s32 *, 0x6F4) = (s32) M2C_FIELD(arg0, s32 *, 0x6FC);
            M2C_FIELD(arg0, s32 *, 0x6EC) = (s32) M2C_FIELD(arg0, s32 *, 0x6F4);
            M2C_FIELD(arg0, s32 *, 0x6F8) = 0x60000;
            M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) M2C_FIELD(arg0, s32 *, 0x6F8);
            return;
    }
}
