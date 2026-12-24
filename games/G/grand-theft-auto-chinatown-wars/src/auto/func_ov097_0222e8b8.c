/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov097_02221778();
void func_ov097_0222e8f4();
void func_020a297c();
void func_020a2a28();
void func_02001c44();
extern M2C_UNK data_ov097_02231244;

s32 func_ov097_0222e8b8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov097_02231244;
    func_ov097_02221778(arg0 + 0x28);
    func_ov097_0222e8f4(arg0 + 0x30);
    func_020a297c(arg0 + 0x38);
    func_020a2a28(arg0 + 0x40);
    func_02001c44(arg0 + 0x48);
    return arg0;
}
