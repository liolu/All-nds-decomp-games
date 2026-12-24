/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200402c(); /* extern */
M2C_UNK func_0200408c(); /* extern */
M2C_UNK func_020040ec();       /* extern */
M2C_UNK func_020044ac(); /* extern */
M2C_UNK func_02004504(); /* extern */
M2C_UNK func_02004610(); /* extern */
M2C_UNK func_02004670(); /* extern */
M2C_UNK func_020046d0(); /* extern */
M2C_UNK func_02004730(); /* extern */
M2C_UNK func_020061bc();                /* extern */
M2C_UNK func_0204d720(); /* extern */
M2C_UNK func_0204d780();       /* extern */
M2C_UNK func_0204d8a0(); /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_02051644();                         /* extern */
s32 func_020516a0();                         /* extern */
s32 func_02053080(); /* extern */
M2C_UNK func_02053e30();                         /* extern */
M2C_UNK func_02058b88();                      /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(M2C_UNK *, M2C_UNK (*)(M2C_UNK *, M2C_UNK, M2C_UNK), M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_02067f78(); /* extern */
s32 func_02068250();                             /* extern */
M2C_UNK func_02068300();                /* extern */
M2C_UNK func_02068548(); /* extern */
M2C_UNK func_020685bc(); /* extern */
M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0206c364(); /* extern */
extern M2C_UNK data_020d0054;
extern M2C_UNK data_020d0058;
extern M2C_UNK data_020d0070;
extern M2C_UNK data_020d0088;
extern M2C_UNK data_020d00a0;
extern M2C_UNK data_020d00b8;
extern M2C_UNK data_020d00d0;
extern M2C_UNK data_020d00f8;
extern M2C_UNK data_020d0124;
extern M2C_UNK data_020d014c;
extern M2C_UNK data_020d0174;
extern M2C_UNK data_020d019c;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_020599ec(void *arg0, s32 arg1) {
    s32 temp_r5;
    u16 var_r2;
    void *temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    if (data_020dda48 == 0) {
        data_020dda48 = data_020dda54;
        data_020dda7c = 1;
        data_020dda94 = 3;
        data_020dd990 = 0x10;
        data_020dd9c0 = 0;
    }
    func_0204e000(3);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1300;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1300;
    func_02053e30(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x17C) = func_02053080(M2C_FIELD(arg0, s32 *, 4), 0, 0x36, 6, 0xF9, 0xB9, 0x60, 0x90);
    func_020685bc(M2C_FIELD(arg0, s32 *, 8), 4, 1, 0);
    func_02068548(M2C_FIELD(arg0, s32 *, 8), 0x36, 6, 0xC1, 0xB1);
    M2C_FIELD(arg0, s32 *, 0x180) = func_02067f78(M2C_FIELD(arg0, s32 *, 8), 0, 0, 0x28, 0xC0);
    func_02068300(M2C_FIELD(arg0, s32 *, 8), 0);
    func_020040ec(func_02068250(M2C_FIELD(arg0, s32 *, 8)), 0, 0x6000);
    temp_r5 = func_020516a0(0x600);
    var_r2  = 0;
    do {
        *(s16 *) ((s8 *) temp_r5 + (var_r2 * 2)) = var_r2;
        var_r2 += 1;
    } while ((u32) var_r2 < 0x300U);
    func_020061bc(temp_r5, 0x600);
    func_0204d780(temp_r5, 0, 0x600);
    func_02051644(temp_r5);
    func_02067760(&data_020d0058, func_02004504, 0, 0, 0);
    func_02067760(&data_020d0070, func_02004670, 0, 0, 0);
    func_02067760(&data_020d0088, func_0200408c, 0, 0, 0);
    func_02067760(&data_020d00a0, func_02004730, 0, 0, 0);
    func_02067760(&data_020d00b8, func_0204d8a0, 0, 0, 0);
    func_02067760(&data_020d00d0, func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d00f8, -1), func_020044ac, 0, 0x1C00, 0);
    func_02067760(&data_020d0124, func_02004610, 0, 0, 0);
    func_02067760(&data_020d014c, func_0200402c, 0, 0, 0);
    func_02067760(&data_020d0174, func_020046d0, 0, 0, 0);
    func_02067760(&data_020d019c, func_0204d720, 0, 0, 0);
    func_02004730(&data_020d0054, 0, 2);
    func_020046d0(&data_020d0054, 0, 2);
    func_0206c364(1, 0xF, 0, 8, 1);
    func_02069178(M2C_FIELD(arg0, void **, 0xC), 0, 0, 2);
    temp_r1                          = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r1, s32 *, 0x258) = 0x180000;
    M2C_FIELD(temp_r1, s32 *, 0x25C) = 0;
    func_02068ae4(M2C_FIELD(arg0, void **, 0xC));
    func_02068a90(M2C_FIELD(arg0, void **, 0xC), 0);
    func_02069178(M2C_FIELD(arg0, void **, 0xC), 1, 1, 0);
    temp_r1_2                          = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r1_2, s32 *, 0x258) = 0x180000;
    M2C_FIELD(temp_r1_2, s32 *, 0x25C) = 0;
    func_02068ae4(M2C_FIELD(arg0, void **, 0xC));
    func_02068a90(M2C_FIELD(arg0, void **, 0xC), 1);
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s8 *, 0x184)  = 0;
    func_02058b88(arg0);
}
