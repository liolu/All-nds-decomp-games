/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
M2C_UNK func_020542a0();                /* extern */
M2C_UNK func_0205446c();                /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_020693d8(); /* extern */
M2C_UNK func_02069488();                      /* extern */
M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                      /* extern */
extern M2C_UNK data_020d2a64;
extern M2C_UNK data_020d2a8c;
extern M2C_UNK data_020d2ab4;
extern M2C_UNK data_020d2adc;
extern M2C_UNK data_020d2b04;
extern M2C_UNK data_020d2b2c;
extern M2C_UNK data_020d2b54;
extern M2C_UNK data_020d2b70;
extern M2C_UNK data_020d2b8c;
extern M2C_UNK data_020d2bac;
extern M2C_UNK data_020d2bcc;
extern M2C_UNK data_020d2be8;
extern M2C_UNK data_020d2c04;
extern M2C_UNK data_020d2c20;
extern s32 data_020dd9cc;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_0200414c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d780;
extern M2C_UNK func_0204d94c;

void func_0206b8ec(void *arg0, s32 arg1) {
    s32 var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x6D0) = arg1;
    if (data_020dd9cc == 0x1C) {
        M2C_FIELD(arg0, s32 *, 0x6D4) = 0x14;
    } else {
        M2C_FIELD(arg0, s32 *, 0x6D4) = 0x32;
    }
    func_0204ffc0(0);
    var_r2 = 0;
    do {
        temp_r0 = arg0 + (var_r2 * 8);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x6D8) = -1;
    } while (var_r2 < 5);
    M2C_FIELD(arg0, s32 *, 0x700) = -1;
    M2C_FIELD(arg0, s32 *, 0x714) = 0;
    M2C_FIELD(arg0, s32 *, 0x704) = 0;
    M2C_FIELD(arg0, s32 *, 0x708) = 0;
    M2C_FIELD(arg0, s32 *, 0x70C) = 0;
    M2C_FIELD(arg0, s32 *, 0x710) = 0;
    M2C_FIELD(arg0, s32 *, 0x718) = 0;
    M2C_FIELD(arg0, s32 *, 0x71C) = -1;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    *(s32 *) 0x04000000 &= ~0x1F00;
    *(s32 *) 0x04001000 &= ~0x1F00;
    func_0204e000(3);
    *(u16 *) 0x04000304 |= 0x8000;
    *(M2C_UNK *) 0x04000000 = (s32) (*(M2C_UNK *) 0x04000000 & 0xFFCFFFEF);
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & 0xFFCFFFEF);
    func_02067760(&data_020d2a64, &func_0200414c, 0, 0, 0);
    func_02067760(&data_020d2a8c, &func_0204d94c, 0, 0, 0);
    func_02067760(&data_020d2ab4, &func_02004730, 0, 0, 0);
    func_02067760(&data_020d2adc, &func_020040ec, 0, 0, 0);
    func_02067760(&data_020d2b04, &func_0204d780, 0, 0, 0);
    func_02067760(&data_020d2b2c, &func_020046d0, 0, 0, 0);
    func_02067760(&data_020d2b54, &func_02004670, 0, 0, 0);
    func_02067760(&data_020d2b70, &func_02004610, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d2b8c, -1), &func_02004504, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d2bac, -1), &func_020044ac, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d2bcc, &data_020d2be8);
    func_020693d8(arg0, 1, 0, &data_020d2c04, &data_020d2c20);
    *(s16 *) 0x05000000     = 0x7FFF;
    *(s16 *) 0x05000400     = 0x7FFF;
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1100);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1100);
    func_0205446c(M2C_FIELD(arg0, s32 *, 0x72C), 0);
    func_020542a0(M2C_FIELD(arg0, s32 *, 0x72C), -1);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 0, 0xE0, 8, 0x20, 0x40);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x728) = -1;
    M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
}
