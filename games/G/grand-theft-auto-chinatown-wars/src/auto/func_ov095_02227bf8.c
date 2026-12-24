/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov095_02220d48();
void func_020a2a28();
void func_02001c44();
void func_020a2a3c();
void func_ov095_02227c50();
extern M2C_UNK data_ov095_02229228;

s32 func_ov095_02227bf8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov095_02229228;
    func_ov095_02220d48(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x24);
    func_02001c44(arg0 + 0x2C);
    func_02001c44(arg0 + 0x38);
    func_ov095_02220d48(arg0 + 0x58);
    func_ov095_02220d48(arg0 + 0x60);
    func_020a2a3c(arg0 + 0x68, 0, 0);
    func_ov095_02227c50(arg0 + 0x70);
    return arg0;
}
