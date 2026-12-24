/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_02001c44();
void func_020a2a3c();
extern M2C_UNK data_ov103_0222ec7c;

s32 func_ov103_0222ceac(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov103_0222ec7c;
    func_020a297c(arg0 + 0x1c);
    func_020a297c(arg0 + 0x38);
    func_02001c44(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x70, 0, 0);
    func_020a2a3c(arg0 + 0x78, 0, 0);
    func_020a2a3c(arg0 + 0x80, 0, 0);
    return arg0;
}
