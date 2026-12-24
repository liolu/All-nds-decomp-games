/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020197fc();
s32 func_0202b024();
s32 func_0202b014();
void func_0202bea8();
extern M2C_UNK data_020d34c4;
extern M2C_UNK data_020d35fc;
extern M2C_UNK data_020d3664;

void func_0201be28(s32 arg0) {
    func_020197fc();
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0202b024(1, &data_020d34c4, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x2C), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_0202b024(1, &data_020d34c4, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x30), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x30), 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_0202b024(1, &data_020d34c4, 1, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x34), 0x80, 0x60, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x38) = func_0202b024(1, &data_020d34c4, 0, -1, 1);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x38), 0x80, 0x64, 0x3C);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s16 *, 0xC) = 0x1080;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x38), s16 *, 0xE) = 0x1200;
    M2C_FIELD(arg0, s32 *, 0x3C)                        = func_0202b024(1, &data_020d34c4, 4, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x3C), 0x80, 0x60, 0x1D);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0202b024(4, &data_020d35fc, -1, 5, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x3C), 0x80, 0x60, 2);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x3C), 0x3000);
    M2C_FIELD(arg0, s32 *, 0x40) = func_0202b024(4, &data_020d3664, -1, 3, 0x800);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x40), 0x80, 0x60, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = func_0202b024(4, &data_020d35fc, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x44), 0x80, 0x60, 2);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x44), 0x3000);
    M2C_FIELD(arg0, s32 *, 0x48) = func_0202b024(4, &data_020d35fc, -1, 2, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x48), 0x80, 0x60, 1);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x48), 0);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x48), s16 *, 0x1A) = 0;
}
