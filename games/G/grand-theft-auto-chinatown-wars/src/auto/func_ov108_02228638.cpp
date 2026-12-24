/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7cc0(...);
void func_020b8824(...);
void func_020b8bfc(...);
void func_020a7004(...);
void func_020ad658(...);
extern M2C_UNK data_021ebfe9;

void func_ov108_02228638(s8 *arg0) {
    s32 sp18[2];

    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0xF4, 0, 1, 0);
    func_020b785c(arg0 + 0xEC, sp18);
    func_02016c74(sp18);
    func_020a6d30(arg0 + 0xEC, arg0 + 0xFC, 0, 0);
    func_020b40d4(arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x108));
    func_020b7cc0(arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x10C));
    func_020b8824(arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x110));
    func_020b8bfc(arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x114));
    func_020a7004(arg0 + 0xEC, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020ad658(arg0 + 0xEC, 0x18);
}
}
