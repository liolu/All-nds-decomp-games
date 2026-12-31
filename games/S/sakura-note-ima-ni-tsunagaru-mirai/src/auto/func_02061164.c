/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020443f4();
void func_0205c800();
extern M2C_UNK data_021c0648;

void func_02061164(void *arg0) {
    u32 st;

    st = M2C_FIELD(arg0, u32 *, 0x67C);
    switch (st) {
    case 1:
        M2C_FIELD(arg0, s32 *, 0x670) = 0x17;
        M2C_FIELD(arg0, u32 *, 0x67C) = 3;
        /* fallthrough */
    case 3:
        if (func_020443f4(&data_021c0648, M2C_FIELD(arg0, s32 *, 0x734)) == 0) {
            M2C_FIELD(arg0, u32 *, 0x67C) = 5;
        }
        return;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x734) = 0;
        func_0205c800(arg0, M2C_FIELD(arg0, s32 *, 0x670));
        return;
    case 0:
    case 2:
    case 4:
    case 6:
        return;
    }
}
