/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020b780c(...);
void func_020b7d30(...);
void func_02002008(...);
void func_020a3818(...);
void func_020b8194(...);
void func_020b4054(...);
void func_ov106_0222106c(...);
void func_020b4124(...);
extern M2C_UNK data_ov106_02225cc8;

void func_ov106_02221c40(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];

    func_020b7d30(arg0 + 0x34, func_020b780c(0x4B));
    func_02002008(sp10, 1);
    func_02002008(sp14, 0x28);
    func_02002008(sp18, 0xA);
    func_020a3818(sp34, &data_ov106_02225cc8);
    func_020b8194(arg0 + 0x34, sp34, sp18, 0, 0, 0x21, sp14, sp10);
    func_020b4054(sp1C, arg0 + 0x34);
    func_ov106_0222106c(sp28, sp1C, func_020b780c(0x4B));
    func_020b4124(arg0 + 0x34, sp28);
}
}
