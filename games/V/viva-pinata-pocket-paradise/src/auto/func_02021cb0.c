/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021cb0(void *arg0, u32 arg1, u32 *arg2) {
    s32 var_r3;

    var_r3 = 0;
    if (arg0 != NULL) {
        switch (arg1) {
            case 2:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(arg0, u16 *, 0x6C);
                break;
            case 3:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(arg0, u16 *, 0x6E);
                break;
            case 4:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(arg0, u16 *, 0x70);
                break;
            case 5:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(arg0, u16 *, 0x72);
                break;
            case 7:
                var_r3 = 1;
                *arg2  = (u32) (M2C_FIELD(arg0, u8 *, 0x75) << 0x19) >> 0x1C;
                break;
            case 8:
                var_r3 = 1;
                *arg2  = (u32) M2C_FIELD(arg0, s16 *, 0xB2);
                break;
        }
    }
    return var_r3;
}
