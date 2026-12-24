/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b785c();
void func_020bcfa0();
void func_02016c74();
void func_020a6d30();
void func_020a6b2c();
void func_020a7514();
void func_020a6bcc();
void func_020b7cc0();
void func_020a723c();
void func_020b8bfc();
extern M2C_UNK data_021ebfe9;

void func_ov080_02224d64(void *arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];

    func_020b785c(arg0 + 0x58, arg1);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x70, 0, 1, 0);
    func_020b785c(arg0 + 0x68, sp10);
    func_02016c74(sp10);
    func_020a6d30(arg0 + 0x68, arg0 + 0x78, 0, 0);
    func_020a6b2c(sp8, arg0 + 0x58);
    func_020a7514(arg0 + 0x68, sp8);
    func_020a6bcc(sp8);
    func_020b7cc0(arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x84));
    func_020a723c(arg0 + 0x68, 1);
    func_020b8bfc(arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x88));
}
