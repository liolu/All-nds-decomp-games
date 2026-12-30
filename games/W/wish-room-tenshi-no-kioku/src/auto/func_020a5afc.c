#include "m2c.h"

void func_02006510();
s32 func_020b5248();
void func_0204c744();
void func_02051930();
s32 func_02097358();
void func_020bc008();
void func_020bee3c();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02100e98;
extern M2C_UNK data_02100fe4;
extern M2C_UNK data_02104738;

void func_020a5afc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[4];

    func_02006510(&data_020fdf08, 0, arg2, arg3);
    func_0204c744(&data_020ffd7c, &data_02100fe4, func_020b5248(&data_02100e98), 0);
    func_02051930(&data_020ffd7c);
    if (func_02097358(&data_02104738) == 0) {
        return;
    }
    func_020bc008(sp8);
    func_020bee3c(0x04000020, sp8, 0, 0, 0, 0);
    func_020bee3c(0x04000030, sp8, 0, 0, 0, 0);
    func_020bee3c(0x04001020, sp8, 0, 0, 0, 0);
    func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
}
