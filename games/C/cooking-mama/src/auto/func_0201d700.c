/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
void *func_020197fc();                              /* extern */
s32 func_0202bc4c();                    /* extern */
M2C_UNK func_0202bea8();                /* extern */
extern M2C_UNK data_020d37a4;
extern M2C_UNK data_020d380c;

s32 func_0201d700(s32 arg0) {
    s16 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x30) = func_0202b024(1, &data_020d380c, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x30), 0x80, 0x60, 2);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x30), 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_0202b024(1, &data_020d380c, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x34), 0x80, 0x60, 2);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x34), 0);
    M2C_FIELD(arg0, s32 *, 0x38) = func_0202b024(1, &data_020d380c, 4, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x38), 0x80, 0x60, 1);
    temp_r0 = M2C_FIELD(func_020197fc(), s16 *, 0x16);
    if (temp_r0 != 3) {
        return (s32) temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0202b024(1, &data_020d37a4, 0, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x3C), 0x80, 0x60, 0x32);
    M2C_FIELD(arg0, s32 *, 0x40) = func_0202b024(1, &data_020d37a4, 1, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x40), 0x80, 0x60, 0x33);
    M2C_FIELD(arg0, s32 *, 0x44) = func_0202b024(1, &data_020d37a4, 2, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x44), 0x80, 0x60, 0x34);
    return func_0202bc4c(M2C_FIELD(arg0, s32 *, 0x44), 0xF);
}
