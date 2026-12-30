#include "m2c.h"

void func_020065bc();
s32 func_020b6f28();
void func_0204cefc();
void func_0205215c();
s32 func_02098d00();
void func_020bddc0();
void func_020c0bf4();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02103e78;
extern M2C_UNK data_02103fc4;
extern M2C_UNK data_02107b98;

void func_020a7638(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[4];

    func_020065bc(&data_02100ee8, 0, arg2, arg3);
    func_0204cefc(&data_02102d5c, &data_02103fc4, func_020b6f28(&data_02103e78), 0);
    func_0205215c(&data_02102d5c);
    if (func_02098d00(&data_02107b98) == 0) {
        return;
    }
    func_020bddc0(sp8);
    func_020c0bf4(0x04000020, sp8, 0, 0, 0, 0);
    func_020c0bf4(0x04000030, sp8, 0, 0, 0, 0);
    func_020c0bf4(0x04001020, sp8, 0, 0, 0, 0);
    func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
}
