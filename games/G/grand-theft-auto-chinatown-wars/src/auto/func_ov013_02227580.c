/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov013_0222760c();
void func_ov013_02227934();
void func_ov013_02227a20();
void func_ov013_02227bc8();
void func_ov013_02227c1c();
void func_020b8d1c();
void func_020a2a3c();
extern M2C_UNK data_ov013_02229694;

s32 func_ov013_02227580(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_02229694;
    func_ov013_0222760c(arg0 + 0x30);
    func_ov013_02227934(arg0 + 0xCE0);
    func_ov013_02227a20(arg0 + 0x16C0);
    func_ov013_02227bc8(arg0 + 0x1F40);
    func_ov013_02227c1c(arg0 + 0x1F80);
    func_020b8d1c(arg0 + 0x202C);
    func_020b8d1c(arg0 + 0x2034);
    func_020a2a3c(arg0 + 0x203C, 0, 0);
    func_020a2a3c(arg0 + 0x2044, 0, 0);
    func_020a2a3c(arg0 + 0x204C, 0, 0);
    return arg0;
}
