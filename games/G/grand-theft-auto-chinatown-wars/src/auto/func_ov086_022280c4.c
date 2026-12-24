/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
void func_020b8c48();
void func_020b8824();
void func_020b8b38();
extern M2C_UNK data_021ebfe9;

void func_ov086_022280c4(void *arg0) {
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0xE8, 0, 1, 0);
    func_020b785c(arg0 + 0xE0, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0xE0, arg0 + 0xF0, 1, 0);
    func_020b40d4(arg0 + 0xE0, M2C_FIELD(arg0, s32 *, 0xFC));
    func_020a723c(arg0 + 0xE0, 1);
    func_020b8c48(arg0 + 0xE0, 4);
    func_020b8824(arg0 + 0xE0, 0x18);
    func_020b8b38(arg0 + 0xE0, 3);
}
