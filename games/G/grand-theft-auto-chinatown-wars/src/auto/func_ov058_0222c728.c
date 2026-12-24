/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov058_0222cc94();
void func_020a1984();
void func_020a2a3c();
void func_020a2a28();
extern M2C_UNK data_ov058_0222e228;

s32 func_ov058_0222c728(s32 arg0) {
    func_ov058_0222cc94(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e228;
    func_020a1984(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a28(arg0 + 0x48);
    return arg0;
}
