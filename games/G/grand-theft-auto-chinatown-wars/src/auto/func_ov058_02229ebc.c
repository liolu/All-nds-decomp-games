/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b7cc0();
void func_020b8bfc();
void func_020a7004();
extern M2C_UNK data_021ebfe9;

void func_ov058_02229ebc(void *arg0) {
    s32 sp18[2];

    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0xD8, 0, 1, 0);
    func_020b785c(arg0 + 0xD0, sp18);
    func_02016c74(sp18);
    func_020a6d30(arg0 + 0xD0, arg0 + 0x100, 0, 0);
    func_020b40d4(arg0 + 0xD0, M2C_FIELD(arg0, s32 *, 0x10C));
    func_020b7cc0(arg0 + 0xD0, M2C_FIELD(arg0, s32 *, 0x110));
    func_020b8bfc(arg0 + 0xD0, M2C_FIELD(arg0, s32 *, 0x114));
    func_020a7004(arg0 + 0xD0, 1, 1, 1, 1, 1, 1, 1, 1, 0);
}
