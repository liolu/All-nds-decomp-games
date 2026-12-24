/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0202bb4c();
void func_0205b7b8();
void func_02069488();
void func_020693d8();
void func_0206930c();
s32 func_0207cf04();
void func_0207c878();
void func_0208ca74();
s32 func_02003100();
s32 func_02007618();
void func_02051704();
s32 func_0202f464();
s32 func_02002ed8();
void func_02003f0c();
void func_0206a7bc();
M2C_UNK func_020061bc();                /* extern */
M2C_UNK func_0204d410();            /* extern */
M2C_UNK func_0204d7e0();       /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
s32 func_020516e4();                         /* extern */
s32 func_02051720();                /* extern */
M2C_UNK func_02055bac();                     /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */
s32 func_0208f510();                         /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020ce4b0;
extern M2C_UNK data_020ce4dc;
extern M2C_UNK data_020ce4fc;
extern M2C_UNK data_020ce520;
extern M2C_UNK data_020ce548;
extern M2C_UNK data_020ce570;
extern M2C_UNK data_020ce58c;
extern M2C_UNK data_020ce5a8;
extern void **data_020da764;
extern s32 data_020da774;
extern s32 data_020dd9fc;
extern s32 data_020dda00;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d720;

s32 func_0204af14(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    u8 var_r1;

    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C8) = 0;
    data_020dd9fc                 = 0xD;
    M2C_FIELD(arg0, s8 *, 0x6D8)  = 0;
    func_0202bb4c(data_020da774);
    if (M2C_FIELD(*data_020da764, u8 *, 2) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6D0) = var_r1;
    func_0204ffc0(0);
    func_0204e000(3);
    func_0205b7b8(&func_0204d720, 0, &func_0200402c, 0, 0, 0, &func_020046d0, data_020dda00, 0);
    func_02067760(func_0206763c(&data_020ce4b0, -1), &func_020044ac, 0, 0, 0x4000);
    func_02067760(func_0206763c(&data_020ce4dc, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020ce4fc, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 1, 0, &data_020ce520, &data_020ce548);
    func_020693d8(arg0, 1, 1, &data_020ce570, &data_020ce58c);
    func_0206930c(arg0, 1, 1, 0x380);
    var_r0 = func_020516e4(0x860);
    if (var_r0 != 0) {
        var_r0 = func_0207cf04(var_r0, data_020dda00, 0xED, 0, 4, 1, 0, 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x6D4) = var_r0;
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6D4));
    temp_r0_2 = func_02051720(0x800, 0);
    func_0208ca74(temp_r0_2, 0x20, 0x10, 0, 0, 0x20, 0, 0xF);
    func_02007618(data_020cb184, func_02003100(), 0, 0x800);
    func_020061bc(temp_r0_2, 0x400);
    func_0204d7e0(temp_r0_2, 0, 0x400);
    func_02051704(temp_r0_2);
    temp_r0_3 = func_02051720(0x6000, 0);
    if (func_0202f464(data_020da774, temp_r0_3) == 0) {
        func_02007618(data_020cb184, temp_r0_3, 0, 0x6000);
    }
    func_02007618(data_020cb184, func_02002ed8(), 0, 0x4000);
    func_020061bc(temp_r0_3, 0x6000);
    func_02003f0c(temp_r0_3, 0, 0x4000);
    func_02051704(temp_r0_3);
    func_02067760(&data_020ce5a8, &func_02004730, 0x1E0, 0x1E0, 0x20);
    func_0204d410(0x29, 0xD7);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x290, 1, 0, 0xAC, 8, 0x30, 0xB0);
    func_0206a7bc(arg0 + 0x290, 2, 0, 0x75, 8, 0x30, 0x80);
    func_0206a7bc(arg0 + 0x290, 5, 0, 0x75, 0x88, 0x30, 0x30);
    func_0206a7bc(arg0 + 0x290, 3, 0, 0x3E, 8, 0x30, 0x80);
    func_0206a7bc(arg0 + 0x290, 6, 0, 0x3E, 0x88, 0x30, 0x30);
    if (M2C_FIELD(arg0, u8 *, 0x6D0) != 0) {
        func_0206a7bc(arg0 + 0x290, 4, 0, 7, 8, 0x30, 0x80);
        func_0206a7bc(arg0 + 0x290, 7, 0, 7, 0x88, 0x30, 0x30);
    }
    if (func_0208f510(2) == 0) {
        func_02055bac(2);
    }
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    temp_r0             = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1200;
    *(s32 *) 0x04001000 = temp_r0;
    return temp_r0;
}
