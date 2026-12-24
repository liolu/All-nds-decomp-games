/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02001cc4();
void func_02004730();
void func_020046d0();
s32 func_02002fd8();
s32 func_02003298();
s32 func_0206c780();
void func_0206c364();
void func_0206bf88();
void func_0206c674();
s32 func_02051660();
void func_020040ec();
void func_0200414c();
void func_0204d780();
void func_0204d94c();
M2C_UNK func_0204e000();
M2C_UNK func_0204ffc0();
s32 func_020516e4();
M2C_UNK *func_0206763c();
M2C_UNK func_02067760(M2C_UNK *, void (*)(s32, s32, s32), M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0206bffc();
extern M2C_UNK data_020d0ce0;
extern M2C_UNK data_020d0cf8;
extern M2C_UNK data_020d0d14;
extern M2C_UNK data_020d0d2c;
extern M2C_UNK data_020d0d4c;
extern M2C_UNK data_020d0d64;
extern M2C_UNK data_020d0d80;
extern M2C_UNK data_020d0d98;
extern M2C_UNK data_020d0db8;
extern M2C_UNK data_020d0dd4;
extern M2C_UNK data_020d0df0;
extern M2C_UNK data_020d0e0c;
extern M2C_UNK data_020d0e24;
extern M2C_UNK data_020d0e40;
extern M2C_UNK data_020d0e58;
extern M2C_UNK data_020d0e7c;
extern M2C_UNK data_020d0ea0;
extern M2C_UNK data_020d0eb8;
extern M2C_UNK data_020d0ed4;
extern M2C_UNK data_020d0eec;
extern M2C_UNK data_020d0f10;
extern M2C_UNK data_020d0f28;
extern M2C_UNK data_020d0f44;
extern M2C_UNK data_020d0f5c;
extern M2C_UNK data_020d0f7c;
extern s32 data_020da77c;
extern s32 data_020dda44;
s32 func_0205be88(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    unsigned short sp18;
    s32 temp_r5;
    if (data_020dda44 == 1) {
        func_0204e000(3);
        func_02067760(&data_020d0ce0, func_0200414c, 0, 0, 0);
        func_02067760(func_0206763c(&data_020d0cf8, -1), func_0200414c, 0, 0x5000, 0x3000);
        func_02067760(&data_020d0d14, func_02004730, 0, 0, 0);
        func_02067760(&data_020d0d2c, func_0204d94c, 0, 0, 0);
        func_02067760(&data_020d0d4c, func_020040ec, 0, 0, 0);
        func_02067760(func_0206763c(&data_020d0d64, -1), func_020040ec, 0, 0x5000, 0x3000);
        func_02067760(&data_020d0d80, func_020046d0, 0, 0, 0);
        func_02067760(&data_020d0d98, func_0204d780, 0, 0, 0);
    } else if (data_020dda44 == 0x79) {
        func_02001cc4(0x0400006C, 0x10);
        func_02001cc4(0x0400106C, 0x10);
        func_0204e000(3);
        func_02067760(func_0206763c(&data_020d0db8, -1), func_0200414c, 0, 0, 0);
        func_02067760(&data_020d0dd4, func_02004730, 0, 0, 0);
        func_02067760(&data_020d0df0, func_0204d94c, 0, 0, 0);
        func_02067760(&data_020d0e0c, func_020040ec, 0, 0, 0);
        func_02067760(func_0206763c(&data_020d0e24, -1), func_020040ec, 0, 0x5000, 0x3000);
        func_02067760(&data_020d0e40, func_020046d0, 0, 0, 0);
        if (data_020da77c != 0) {
            func_02067760(&data_020d0e58, func_0204d780, 0, 0, 0);
        } else {
            func_02067760(&data_020d0e7c, func_0204d780, 0, 0, 0);
        }
        *((s16 *) 0x05000400) = 0x7FFF;
    } else {
        func_0204ffc0(0);
        func_0204e000(3);
        func_02067760(&data_020d0ea0, func_0200414c, 0, 0, 0);
        func_02067760(func_0206763c(&data_020d0eb8, -1), func_0200414c, 0, 0x5000, 0x3000);
        func_02067760(&data_020d0ed4, func_02004730, 0, 0, 0);
        func_02067760(&data_020d0eec, func_0204d94c, 0, 0, 0);
        func_02067760(&data_020d0f10, func_020040ec, 0, 0, 0);
        func_02067760(func_0206763c(&data_020d0f28, -1), func_020040ec, 0, 0x5000, 0x3000);
        func_02067760(&data_020d0f44, func_020046d0, 0, 0, 0);
        func_02067760(&data_020d0f5c, func_0204d780, 0, 0, 0);
    }
    *((s32 *) (((s8 *) arg0) + 4)) = 0;
    *((s32 *) (((s8 *) arg0) + 0)) = 0;
    sp18                           = 0xFFFF;
    func_02004730(&sp18, 0, 2);
    func_020046d0(&sp18, 0, 2);
    var_r4 = func_020516e4(0xF8);
    if (var_r4 != 0) {
        temp_r5 = func_02002fd8();
        var_r4  = func_0206c780(var_r4, 0, 0, 0, temp_r5, func_02003298(), 8, 2, 1, &data_020d0f7c);
    }
    func_0206c364(0, 8, 1, 8, 1);
    func_0206bf88(var_r4, 0, 1);
    func_0206bffc(var_r4, 0, 0, 0xB4, 0x19, 0, 1, 1, 0x60, 0x80);
    if (var_r4 != 0) {
        func_0206c674(var_r4);
        func_02051660(var_r4);
    }
    *((s32 *) 0x04000000) = ((*((s32 *) 0x04000000)) & (~0x1F00)) | 0x100;
    temp_r0               = ((*((s32 *) 0x04001000)) & (~0x1F00)) | 0x100;
    *((s32 *) 0x04001000) = temp_r0;
    return temp_r0;
}
