/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
void *func_020197fc();                              /* extern */
s32 func_0202bea8();                    /* extern */
extern M2C_UNK data_020d471c;
extern M2C_UNK data_020d4b2c;
extern M2C_UNK data_020d4b94;

s32 func_02025820(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = func_0202b024(1, &data_020d471c, 4, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x24), 0x80, 0x60, 0x1D);
    M2C_FIELD(arg0, s32 *, 0x28) = func_0202b024(1, &data_020d471c, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x28), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x28), 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0202b024(1, &data_020d471c, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x2C), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_0202b024(1, &data_020d471c, 0xD, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x30), 0x80, 0x60, 0x28);
    M2C_FIELD(arg0, s32 *, 0x34) = func_0202b024(1, &data_020d471c, 0xE, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x34), 0x80, 0x60, 0x3C);
    if (M2C_FIELD(func_020197fc(), s16 *, 0x16) == 3) {
        M2C_FIELD(arg0, s32 *, 0x44) = func_0202b024(4, &data_020d4b2c, -1, 2, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = func_0202b024(4, &data_020d4b2c, -1, 1, 0);
    }
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x44), 0x80, 0x60, 2);
    M2C_FIELD(arg0, s32 *, 0x48) = func_0202b024(4, &data_020d4b94, -1, 3, 0x800);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x48), 0x80, 0x60, 0);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_0202b024(4, &data_020d4b2c, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x4C), 0x80, 0x60, 3);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x44), 0);
    return func_0202bea8(M2C_FIELD(arg0, s32 *, 0x4C), 0);
}
