/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0204ffc0();                     /* extern */
s32 func_020516e4();                         /* extern */
M2C_UNK func_0205b7b8(); /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206930c(); /* extern */
M2C_UNK func_020693d8(); /* extern */
M2C_UNK func_02069488();                      /* extern */
M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                      /* extern */
M2C_UNK func_0207c878();                         /* extern */
s32 func_0207cf04(); /* extern */
extern M2C_UNK data_020cd560;
extern M2C_UNK data_020cd584;
extern M2C_UNK data_020cd5ac;
extern M2C_UNK data_020cd5cc;
extern M2C_UNK data_020cd5ec;
extern M2C_UNK data_020cd608;
extern M2C_UNK data_020cd62c;
extern M2C_UNK data_020cd650;
extern M2C_UNK data_020cd66c;
extern s32 data_020da774;
extern u8 data_020dd96c;
extern s32 data_020dd9b4;
extern s32 data_020dda00;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d720;

void func_0203eec8(void *arg0) {
    s32 var_r0;

    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0xCA, 4, 1, 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6CC));
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    func_0204ffc0(0);
    func_0205b7b8(&func_0204d720, 0, &func_0200402c, 0, 0, 0, &func_020046d0, data_020dda00, 0);
    func_02067760(&data_020cd560, &func_020044ac, 0, 0x4000, 0);
    func_02067760(func_0206763c(&data_020cd584, -1), &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cd5ac, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020cd5cc, &func_02004610, 0, 0, 0);
    func_02067760(&data_020cd5ec, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cd608, &data_020cd62c);
    func_020693d8(arg0, 1, 1, &data_020cd650, &data_020cd66c);
    func_0206930c(arg0, 1, 1, 0x380);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 1, 0xB4, 0x60, 0x14, 0x58);
    func_0206a7bc(arg0 + 0x290, 2, 1, 0x70, 0x60, 0x14, 0x58);
    func_0206a7bc(arg0 + 0x290, 3, 1, 0x2C, 0x60, 0x14, 0x58);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = (s32) data_020da774;
    M2C_FIELD(arg0, s8 *, 0x6DC)  = (s8) data_020dd9b4;
    M2C_FIELD(arg0, u8 *, 0x6DD)  = (u8) data_020dd96c;
    *(M2C_UNK *) 0x04001000       = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1200);
}
