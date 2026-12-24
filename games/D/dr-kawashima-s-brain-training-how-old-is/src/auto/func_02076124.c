/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200304c();                                /* extern */
s32 func_0200330c();                                /* extern */
M2C_UNK func_0204e000();                     /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
s32 func_020516e4();                         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_020693d8(); /* extern */
M2C_UNK func_02069488();                      /* extern */
M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                      /* extern */
s32 func_0206c780(); /* extern */
M2C_UNK func_02075478();                      /* extern */
extern M2C_UNK data_020d3a74;
extern M2C_UNK data_020d3a94;
extern M2C_UNK data_020d3ab0;
extern M2C_UNK data_020d3acc;
extern M2C_UNK data_020d3ae8;
extern M2C_UNK data_020d3b04;
extern M2C_UNK data_020d3b20;
extern M2C_UNK data_020d3b3c;
extern M2C_UNK data_020d3b58;
extern M2C_UNK data_020d3b74;
extern M2C_UNK data_020d3b90;
extern M2C_UNK data_020d3bac;
extern M2C_UNK data_020d3bc4;
extern M2C_UNK data_020d3bdc;
extern M2C_UNK data_020d3bf4;
extern M2C_UNK func_0200408c;
extern M2C_UNK func_020040ec;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d780;
extern M2C_UNK func_0204d8a0;

void func_02076124(void *arg0) {
    s32 temp_r5;
    s32 var_r6;
    s32 var_r9;

    func_0204e000(3);
    func_0204ffc0(0);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    var_r6 = func_020516e4(0xF8);
    if (var_r6 != 0) {
        temp_r5 = func_0200304c();
        var_r6  = func_0206c780(var_r6, temp_r5, func_0200330c(), 0xF, 0, 0, 0, 2, 1, &data_020d3a74);
    }
    M2C_FIELD(arg0, s32 *, 0x804) = var_r6;
    func_02067760(&data_020d3a94, &func_0200408c, 0, 0, 0);
    func_02067760(&data_020d3ab0, &func_0204d8a0, 0, 0, 0);
    func_02067760(&data_020d3acc, &func_02004730, 0, 0, 0);
    func_02067760(&data_020d3ae8, &func_020040ec, 0, 0, 0);
    func_02067760(&data_020d3b04, &func_0204d780, 0, 0, 0);
    func_02067760(&data_020d3b20, &func_020046d0, 0, 0, 0);
    func_02067760(&data_020d3b3c, &func_02004504, 0, 0, 0);
    func_02067760(&data_020d3b58, &func_02004670, 0, 0, 0);
    func_02067760(&data_020d3b74, &func_020044ac, 0, 0, 0);
    func_02067760(&data_020d3b90, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d3bac, &data_020d3bc4);
    func_020693d8(arg0, 1, 0, &data_020d3bdc, &data_020d3bf4);
    func_0206acf4(arg0 + 0x290);
    var_r9 = 0;
    do {
        func_0206a7bc(arg0 + 0x290, var_r9, 1, var_r9 + 0x12C, 0x12C, 0x19, 0x19);
        var_r9 += 1;
    } while (var_r9 < 0x10);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7D4) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_02075478(arg0);
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1300);
    *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1100);
}
