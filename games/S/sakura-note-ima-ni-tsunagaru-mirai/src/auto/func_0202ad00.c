/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020241a0();
void _ZN6StringC1Ev();
extern M2C_UNK data_02093404;
extern M2C_UNK data_02093448;
extern M2C_UNK data_0209348c;
extern M2C_UNK data_020934d0;
extern M2C_UNK data_02093514;
extern M2C_UNK data_02093558;

s32 func_0202ad00(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    u16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x40);
    switch (temp_r0_2) {
    case 0:
        temp_r0 = func_020241a0(8);
        if (temp_r0 != 0) {
            *(void **) temp_r0 = &data_0209348c;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        break;
    case 1:
        temp_r0 = func_020241a0(8);
        if (temp_r0 != 0) {
            *(void **) temp_r0 = &data_02093448;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        break;
    case 2:
        temp_r0 = func_020241a0(8);
        if (temp_r0 != 0) {
            *(void **) temp_r0 = &data_02093404;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        break;
    case 3:
        temp_r0 = func_020241a0(0xC);
        if (temp_r0 != 0) {
            *(void **) temp_r0 = &data_02093558;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        break;
    case 4:
        temp_r0 = func_020241a0(8);
        if (temp_r0 != 0) {
            *(void **) temp_r0 = &data_02093514;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        break;
    case 5:
        temp_r5 = func_020241a0(0x14);
        if (temp_r5 != 0) {
            *(void **) temp_r5 = &data_020934d0;
            _ZN6StringC1Ev(temp_r5 + 4);
        }
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
        break;
    default:
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x44);
}
