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
extern M2C_UNK data_020cd3d0;
extern M2C_UNK data_020cd3f4;
extern M2C_UNK data_020cd41c;
extern M2C_UNK data_020cd43c;
extern M2C_UNK data_020cd45c;
extern M2C_UNK data_020cd478;
extern M2C_UNK data_020cd49c;
extern M2C_UNK data_020cd4c0;
extern M2C_UNK data_020cd4e0;
extern M2C_UNK data_020cd504;
extern M2C_UNK data_020cd528;
extern M2C_UNK data_020cd544;
extern s32 data_020da774;
extern s32 data_020dda00;
extern M2C_UNK func_02003eac;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d660;
extern M2C_UNK func_0204d780;

void func_0203e570(void *arg0) {
    s32 var_r0;

    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0xC7, 4, 5, 1, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6CC) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6CC));
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    func_0204ffc0(0);
    func_0205b7b8(&func_0204d780, 0, &func_020040ec, 0, 0, 0, &func_020046d0, data_020dda00, 0);
    func_02067760(&data_020cd3d0, &func_020044ac, 0, 0x4000, 0);
    func_02067760(func_0206763c(&data_020cd3f4, -1), &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cd41c, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020cd43c, &func_02004610, 0, 0, 0);
    func_02067760(&data_020cd45c, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02067760(func_0206763c(&data_020cd478, -1), &func_02003eac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cd49c, -1), &func_0204d660, 0, 0, 0);
    func_02067760(&data_020cd4c0, &func_020046d0, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020cd4e0, &data_020cd504);
    func_020693d8(arg0, 1, 1, &data_020cd528, &data_020cd544);
    func_0206930c(arg0, 1, 1, 0x380);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 1, 0x90, 0x60, 0x18, 0x40);
    func_0206a7bc(arg0 + 0x290, 2, 1, 0x50, 0x60, 0x18, 0x40);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6D8) = (s32) data_020da774;
    *(u16 *) 0x0400100E &= ~3;
    *(u16 *) 0x04001008     = (*(u16 *) 0x04001008 & ~3) | 1;
    *(u16 *) 0x0400100A     = (*(u16 *) 0x0400100A & ~3) | 2;
    *(u16 *) 0x0400100C     = (*(u16 *) 0x0400100C & ~3) | 3;
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1100);
}
