/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
void func_0202bea8();
extern M2C_UNK data_0210aec0;
extern M2C_UNK data_0210af28;
extern M2C_UNK data_0210aff8;
extern M2C_UNK data_0210b060;

void func_0202fb94(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = func_0202b024(1, &data_0210aec0, 4, -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x28), 0x80, 0x60, 0x1D);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0202b024(1, &data_0210aec0, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x2C), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_0202b024(1, &data_0210aec0, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x30), 0x80, 0x60, 0x1E);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x30), 0);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = func_0202b024(1, &data_0210af28, M2C_FIELD(arg0, s32 *, 0x24), -1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x34), 0x80, 0x60, 0x28);
    M2C_FIELD(arg0, s32 *, 0x48) = func_0202b024(4, &data_0210aff8, -1, 5, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x48), 0x80, 0x60, 2);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_0202b024(4, &data_0210b060, -1, 1, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x4C), 0x40, 0x60, 0);
    M2C_FIELD(arg0, s32 *, 0x50) = func_0202b024(4, &data_0210aff8, -1, 0, 0);
    func_0202b014(M2C_FIELD(arg0, s32 *, 0x50), 0x80, 0x60, 3);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x48), 0);
    func_0202bea8(M2C_FIELD(arg0, s32 *, 0x50), 0);
}
