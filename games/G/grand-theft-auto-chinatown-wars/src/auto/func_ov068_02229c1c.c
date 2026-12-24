/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020b7b9c();
void func_020a723c();
void func_020a71f4();
void func_020ad658();
void func_020b8c48();
void func_020a6f74();
extern M2C_UNK data_021ebfe9;

void func_ov068_02229c1c(s32 arg0) {
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg0, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0x1C, arg0 + 8, 0, 0);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x14));
    func_020b7cc0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x18));
    func_020b7b9c(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020ad658(arg0 + 0x1C, 0x1F);
    func_020b8c48(arg0 + 0x1C, 4);
    func_020a6f74(arg0 + 0x1C, 1);
}
