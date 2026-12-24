/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016cf0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020b7b9c();
void func_020a6f74();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_0222388c;

void func_ov009_02220f08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[2];

    func_02016cf0(arg0, (s32) &data_ov009_0222388c);
    func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, arg1, 0, /* extra? */ 1, /* extra? */ 0);
    func_020b785c(arg0 + 0x1C, (s32) sp8);
    func_02016c74((s32) sp8);
    func_020a6d30(arg0 + 0x1C, arg2, 1, 0);
    func_020b40d4(arg0 + 0x1C, arg3);
    func_020b8824(arg0 + 0x1C, arg4);
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020a6f74(arg0 + 0x1C, 1);
}
