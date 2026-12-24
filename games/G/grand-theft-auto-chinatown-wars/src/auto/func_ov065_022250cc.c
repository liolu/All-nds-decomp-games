/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov065_0222510c();
void func_02001c44();
void func_ov065_02220c6c();
void func_020a2a3c();
extern M2C_UNK data_ov065_02225e80;

s32 func_ov065_022250cc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov065_02225e80;
    func_020a297c(arg0 + 0x1C);
    func_ov065_0222510c(arg0 + 0x24);
    func_02001c44(arg0 + 0x30);
    func_ov065_02220c6c(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
