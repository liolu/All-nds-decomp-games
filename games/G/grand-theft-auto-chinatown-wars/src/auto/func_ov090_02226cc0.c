/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov090_02226d24();
void func_ov090_02226dec();
void func_ov090_02226eac();
void func_ov090_02226ed0();
void func_ov090_02226f00();
void func_020b8d1c();
extern M2C_UNK data_ov090_02227f38;

s32 func_ov090_02226cc0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov090_02227f38;
    func_ov090_02226d24(arg0 + 0x1C);
    func_ov090_02226dec(arg0 + 0xAC);
    func_ov090_02226eac(arg0 + 0x140);
    func_ov090_02226ed0(arg0 + 0x170);
    func_ov090_02226ed0(arg0 + 0x178);
    func_ov090_02226f00(arg0 + 0x180);
    func_020b8d1c(arg0 + 0xDF8);
    func_020b8d1c(arg0 + 0xE00);
    return arg0;
}
