/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
s32 func_0202bea8();                    /* extern */
extern s32 data_020d4ef4;
extern M2C_UNK data_020d4fb8;
extern M2C_UNK data_020d50f0;
extern M2C_UNK data_020d5158;

s32 func_0202a2a0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = func_0202b024(1, &data_020d4fb8, 4, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x24), 0x80, 0x60, 0x1D);
    M2C_FIELD(arg0, s32 *, 0x28) = func_0202b024(1, &data_020d4fb8, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x28), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x28), 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0202b024(1, &data_020d4fb8, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x2C), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    if (data_020d4ef4 == 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = func_0202b024(4, &data_020d50f0, -1, 3, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = func_0202b024(4, &data_020d50f0, -1, 4, 0);
    }
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x44), 0x80, 0x60, 2);
    M2C_FIELD(arg0, s32 *, 0x48) = func_0202b024(4, &data_020d5158, -1, 0, 0x800);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x48), 0x80, 0x60, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_0202b024(4, &data_020d50f0, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x4C), 0x80, 0x60, 3);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x44), 0);
    return func_0202bea8(M2C_FIELD(arg0, s32 *, 0x4C), 0);
}
