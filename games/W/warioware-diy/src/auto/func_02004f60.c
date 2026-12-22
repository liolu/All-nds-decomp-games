/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02004fdc();           /* extern */
extern M2C_UNK data_020b7500;

void *func_02004f60(void *arg0) {
    s32 var_r6;

    M2C_FIELD(arg0, s32 *, 0) = -1;
    func_02004fdc(arg0 + 0x808, &data_020b7500);
    var_r6 = 0;
    do {
        func_02004fdc(arg0 + 8 + (var_r6 * 8), &data_020b7500);
        var_r6 += 1;
    } while (var_r6 < 0x100);
    M2C_FIELD(arg0, s8 *, 0x810)  = 0;
    M2C_FIELD(arg0, s8 *, 0x811)  = 0;
    M2C_FIELD(arg0, s8 *, 0x812)  = 0;
    M2C_FIELD(arg0, s8 *, 0x813)  = 0;
    M2C_FIELD(arg0, s32 *, 0x814) = 0;
    M2C_FIELD(arg0, s32 *, 0x818) = 0;
    M2C_FIELD(arg0, s32 *, 0x81C) = 0;
    M2C_FIELD(arg0, s32 *, 0x820) = 0;
    M2C_FIELD(arg0, s32 *, 0x824) = 0;
    M2C_FIELD(arg0, s32 *, 0x828) = 0;
    return arg0;
}
