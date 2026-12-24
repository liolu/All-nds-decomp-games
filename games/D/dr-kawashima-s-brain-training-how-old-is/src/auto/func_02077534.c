/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204e000();
s32 func_020516e4();
s32 func_0200304c();
s32 func_0200330c();
s32 func_0206c780();
void func_02069488();
void func_020693d8();
void func_020685bc();
void func_02068548();
void func_0208ca74();
void func_02051644();
void func_02053e30();
s32 func_02053080();
void func_0206a7bc();
void func_0206a6e8();
void func_02076948();
void func_02076a1c();
M2C_UNK func_020061bc();                /* extern */
M2C_UNK func_0204d780();       /* extern */
s32 func_020516a0();                         /* extern */
M2C_UNK *func_0206763c();         /* extern */
M2C_UNK func_02067760(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */
extern M2C_UNK data_020d3c0c;
extern M2C_UNK data_020d3c2c;
extern M2C_UNK data_020d3c48;
extern M2C_UNK data_020d3c64;
extern M2C_UNK data_020d3c80;
extern M2C_UNK data_020d3ca8;
extern M2C_UNK data_020d3cd0;
extern M2C_UNK data_020d3cf8;
extern M2C_UNK data_020d3d14;
extern M2C_UNK data_020d3d30;
extern M2C_UNK data_020d3d58;
extern M2C_UNK data_020d3d84;
extern M2C_UNK data_020d3dac;
extern M2C_UNK data_020d3dc8;
extern M2C_UNK data_020d3de4;
extern M2C_UNK data_020d3e08;
extern M2C_UNK func_0200402c;
extern M2C_UNK func_0200408c;
extern M2C_UNK func_020044ac;
extern M2C_UNK func_02004504;
extern M2C_UNK func_02004610;
extern M2C_UNK func_02004670;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_02004730;
extern M2C_UNK func_0204d720;
extern M2C_UNK func_0204d8a0;

s32 func_02077534(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r4;

    func_0204e000(3, arg1);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    temp_r1             = *(s32 *) 0x04001000 & 0xFFCFFFEF;
    *(s32 *) 0x04001000 = temp_r1;
    var_r4              = func_020516e4(0xF8, temp_r1);
    if (var_r4 != 0) {
        temp_r6 = func_0200304c();
        var_r4  = func_0206c780(var_r4, temp_r6, func_0200330c(), 0xF, 0, 0, 0, 2, 1, &data_020d3c0c);
    }
    M2C_FIELD(arg0, s32 *, 0x10BB8) = var_r4;
    func_02067760(&data_020d3c2c, &func_0200408c, 0, 0, 0);
    func_02067760(&data_020d3c48, &func_0204d8a0, 0, 0, 0);
    func_02067760(&data_020d3c64, &func_02004730, 0, 0, 0);
    func_02067760(&data_020d3c80, &func_0200402c, 0, 0, 0);
    func_02067760(&data_020d3ca8, &func_0204d720, 0, 0, 0);
    func_02067760(&data_020d3cd0, &func_020046d0, 0, 0, 0);
    func_02067760(&data_020d3cf8, &func_02004504, 0, 0, 0);
    func_02067760(&data_020d3d14, &func_02004670, 0, 0, 0);
    func_02067760(&data_020d3d30, &func_020044ac, 0, 0, 0);
    func_02067760(func_0206763c(&data_020d3d58, -1), &func_020044ac, 0, 0x1C00, 0);
    func_02067760(&data_020d3d84, &func_02004610, 0, 0, 0);
    func_02069488(arg0);
    func_020693d8(arg0, 0, 0, &data_020d3dac, &data_020d3dc8);
    func_020693d8(arg0, 1, 0, &data_020d3de4, &data_020d3e08);
    func_020685bc(arg0 + 0xA04, 4, 1, 0);
    func_02068548(arg0 + 0xA04, 0x36, 6, 0xC1, 0xB1);
    temp_r0_2 = func_020516a0(0x800);
    func_0208ca74(temp_r0_2, 0x20, 0x20, 0, 0, 0x20, 0, 0);
    func_020061bc(temp_r0_2, 0x800);
    func_0204d780(temp_r0_2, 0, 0x800);
    func_02051644(temp_r0_2);
    func_02053e30(M2C_FIELD(arg0, s32 *, 0x10BBC));
    M2C_FIELD(arg0, s32 *, 0x10BC0) = func_02053080(M2C_FIELD(arg0, s32 *, 0x10BBC), 0, 0x36, 6, 0xF7, 0xB7, 0x60, 0x90);
    func_0206acf4(arg0 + 0x290);
    func_0206a7bc(arg0 + 0x290, 0, 1, 0x18, 0x60, 0x18, 0x60);
    func_0206a6e8(arg0 + 0x290, arg0 + 0xA04);
    M2C_FIELD(arg0, s32 *, 0x6B4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4)   = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9D8)   = 3;
    M2C_FIELD(arg0, s32 *, 0x9DC)   = 0x19;
    M2C_FIELD(arg0, s32 *, 0x9E0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9E4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9E8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9EC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9F8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9FC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA00)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9F0)   = 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x9F4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10BC4) = 0;
    func_02076948(arg0);
    func_02076a1c(arg0, M2C_FIELD(arg0, s32 *, 0x9E0));
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1300);
    temp_r0                 = (*(M2C_UNK *) 0x04001000 & ~0x1F00) | 0x1300;
    *(M2C_UNK *) 0x04001000 = temp_r0;
    return temp_r0;
}
