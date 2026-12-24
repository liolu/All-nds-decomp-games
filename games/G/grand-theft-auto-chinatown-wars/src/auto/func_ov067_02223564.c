/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8be8();
void func_020a71f4();
void func_020b7b9c();
void func_020a6f74();
void func_020b8bfc();
extern M2C_UNK data_021ebfe9;

void func_ov067_02223564(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp8[2];

    func_02001c54(arg0 + 0x2C, arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, u8 *, 0x1C)  = (u8) arg4;
    func_020bcfa0(sp8, &data_021ebfe9, arg3, 0, 1, 0);
    func_020b785c(arg0 + 0x24, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0x24, arg0 + 0x2C, 0, 0);
    func_020b40d4(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x20));
    func_020b8be8(arg0 + 0x24, 1);
    func_020a71f4(arg0 + 0x24, 0);
    func_020b7b9c(arg0 + 0x24, 1);
    func_020a6f74(arg0 + 0x24, 1);
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020b8bfc(arg0 + 0x24, 0x32);
        return;
    }
    func_020b8bfc(arg0 + 0x24, 0x50);
}
