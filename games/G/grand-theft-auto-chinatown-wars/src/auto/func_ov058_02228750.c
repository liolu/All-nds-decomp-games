/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
extern M2C_UNK data_021ebfe9;

void func_ov058_02228750(void *arg0) {
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0xF0, 0, 1, 0);
    func_020b785c(arg0 + 0xE8, sp8);
    func_02016c74(sp8);
    func_020a6d30(arg0 + 0xE8, arg0 + 0xF8, 0, 0);
    func_020b40d4(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x104));
    func_020b7cc0(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x108));
}
