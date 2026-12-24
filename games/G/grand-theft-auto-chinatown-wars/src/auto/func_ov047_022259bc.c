/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov047_02225a10();
void func_ov047_02225a60();
void func_ov047_02225ab4();
void func_020a297c();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov047_022264d8;

s32 func_ov047_022259bc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov047_022264d8;
    func_ov047_02225a10(arg0 + 0x1C);
    func_ov047_02225a60(arg0 + 0x68);
    func_ov047_02225ab4(arg0 + 0xC0);
    func_020a297c(arg0 + 0x244);
    func_020a2a28(arg0 + 0x24C);
    func_020b8d1c(arg0 + 0x254);
    func_020a14b8(arg0 + 0x25C);
    return arg0;
}
