/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200302c();                                /* extern */
M2C_UNK func_02003364(); /* extern */
M2C_UNK func_02007618();  /* extern */
M2C_UNK func_0204d394();            /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
s32 func_020516e4();                         /* extern */
M2C_UNK func_02055bac();                     /* extern */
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
s32 func_0208f510();                         /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020ce9f4;
extern M2C_UNK data_020cea14;
extern M2C_UNK data_020cea38;
extern M2C_UNK data_020cea58;
extern M2C_UNK data_020cea78;
extern M2C_UNK data_020cea94;
extern M2C_UNK data_020ceab8;
extern M2C_UNK data_020ceae0;
extern M2C_UNK data_020ceb08;
extern M2C_UNK data_020ceb2c;
extern M2C_UNK data_020ceb54;
extern M2C_UNK data_020ceb7c;
extern M2C_UNK data_020ceb9c;
extern M2C_UNK data_020cebb8;
extern M2C_UNK data_020cebd4;
extern M2C_UNK data_020cebf0;
extern M2C_UNK data_020cec0c;
extern M2C_UNK data_020cec28;
extern M2C_UNK data_020cec44;
extern M2C_UNK data_020cec60;
extern s32 data_020dda00;
extern M2C_UNK func_02003f6c;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004610;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d6bc;
extern M2C_UNK func_0204d720;
extern M2C_UNK func_0204d780;

void func_0204c980(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    func_0204e000(3);
    if (data_020dda00 == 1) {
        var_r0 = func_020516e4(0x860);
        if (var_r0 != 0) {
            var_r0 = func_0207cf04(var_r0, data_020dda00, 0xEF, 5, 1, 1, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x6D8) = var_r0;
    } else {
        var_r0_2 = func_020516e4(0x860);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0207cf04(var_r0_2, data_020dda00, 0xEE, 5, 0, 1, 0, 1, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x6D8) = var_r0_2;
    }
    func_0207c878(M2C_FIELD(arg0, s32 *, 0x6D8));
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    func_0204ffc0(0);
    func_0205b7b8(&func_0204d6bc, 0, &func_02003f6c, 0, 0, 2, &func_020046d0, data_020dda00, 0);
    func_02067760(&data_020ce9f4, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020cea14, -1), &func_020044ac, 0, 0x3000, 0);
    func_02067760(func_0206763c(&data_020cea38, -1), &func_020044ac, 0, 0x7000, 0x1000);
    func_02067760(&data_020cea58, &func_02004610, 0, 0, 0);
    func_02067760(&data_020cea78, &func_02004610, 0x1A0, 0x1A0, 0x40);
    func_02067760(&data_020cea94, &func_0200402c, 0, 0, 0);
    func_02067760(func_0206763c(&data_020ceab8, -1), &func_0200402c, 0, 0x5000, 0);
    if (data_020dda00 == 1) {
        func_02067760(&data_020ceae0, &func_0204d720, 0, 0, 0);
    } else {
        func_02067760(&data_020ceb08, &func_0204d720, 0, 0, 0);
    }
    func_02007618(data_020cb184, func_0200302c(), 0, 0x4000);
    func_02067760(func_0206763c(&data_020ceb2c, -1), &func_020040ec, 0, 0, 0);
    func_02067760(func_0206763c(&data_020ceb54, -1), &func_0204d780, 0, 0, 0);
    func_0204d394(0, 4);
    func_02067760(&data_020ceb7c, &func_020046d0, 0, 0, 0);
    if (data_020dda00 != 1) {
        func_02067760(&data_020ceb9c, &func_020046d0, 0x100, 0x180, 0x20);
        func_02067760(&data_020cebb8, &func_02004730, 0x100, 0x180, 0x20);
    } else {
        func_02067760(&data_020cebd4, &func_020046d0, 0x160, 0x180, 0x20);
        func_02067760(&data_020cebf0, &func_02004730, 0x160, 0x180, 0x20);
    }
    *(s16 *) 0x05000400 = 0x7FFF;
    func_02069488(arg0 + 0x28);
    func_020693d8(arg0 + 0x28, 1, 0, &data_020cec0c, &data_020cec28);
    func_020693d8(arg0 + 0x28, 1, 1, &data_020cec44, &data_020cec60);
    func_0206930c(arg0 + 0x28, 1, 1, 0x380);
    func_0206acf4(arg0 + 0x2B8);
    func_0206a7bc(arg0 + 0x2B8, 0, 0, 0xE0, 8, 0x20, 0x40);
    func_0206a7bc(arg0 + 0x2B8, 1, 0, 0xE0, 0x80, 0x20, 0x40);
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0xCF3;
    M2C_FIELD(arg0, s32 *, 0x6C8) = 1;
    func_0206a7bc(arg0 + 0x2B8, 2, 0, 0, 0, 0xDF, 0xBF);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_02003364(0x04001050, 1, 0x1E, 0xE, 2);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1600);
    if (data_020dda00 != 0) {
        return;
    }
    if (func_0208f510(2) != 0) {
        return;
    }
    func_02055bac(2);
}
