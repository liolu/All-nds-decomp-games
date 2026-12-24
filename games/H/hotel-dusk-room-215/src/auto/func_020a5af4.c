#include "m2c.h"

void func_02006528();
s32 func_020b4f34();
void func_0204c294();
void func_020514b0();
s32 func_02097350();
void func_020bbd1c();
void func_020beb50();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02100998;
extern M2C_UNK data_02100ae4;
extern M2C_UNK data_021046b8;

void func_020a5af4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[4];

    func_02006528(&data_020fda08, 0, arg2, arg3);
    func_0204c294(&data_020ff87c, &data_02100ae4, func_020b4f34(&data_02100998), 0);
    func_020514b0(&data_020ff87c);
    if (func_02097350(&data_021046b8) == 0) {
        return;
    }
    func_020bbd1c(sp8);
    func_020beb50(0x04000020, sp8, 0, 0, 0, 0);
    func_020beb50(0x04000030, sp8, 0, 0, 0, 0);
    func_020beb50(0x04001020, sp8, 0, 0, 0, 0);
    func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
}
