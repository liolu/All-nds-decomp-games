/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a71f4();
void func_020b8bfc();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8b38();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b158;

void func_ov056_022288b4(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020bcfa0(sp8, &data_021ebfe9, arg0 + 0x269C, 0, 1, 0);
    func_020b785c(arg0 + 0x267C, sp8);
    func_02016c74(sp8);
    func_020a71f4(arg0 + 0x267C, 0);
    func_020b8bfc(arg0 + 0x267C, 0x1E);
    func_020a3818(sp10, &data_ov056_0222b158);
    func_020a6d30(arg0 + 0x267C, sp10, 0, 0);
    func_020b40d4(arg0 + 0x267C, 0x10E);
    if (M2C_FIELD(arg0, u8 *, 0x4B1) == 0) {
        func_020b8b38(arg0 + 0x267C, 1);
    }
}
