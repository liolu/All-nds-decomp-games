/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02001c44();
void func_ov100_02227e78();
void func_020a2a3c();
extern M2C_UNK data_ov100_02229464;

s32 func_ov100_02227e3c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov100_02229464;
    func_02001c44(arg0 + 0x1c);
    func_ov100_02227e78(arg0 + 0x2c);
    func_020a2a3c(arg0 + 0xcc, 0, 0);
    func_020a2a3c(arg0 + 0xd4, 0, 0);
    return arg0;
}
