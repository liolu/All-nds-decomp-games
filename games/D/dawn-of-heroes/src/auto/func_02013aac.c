/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013990();                                /* extern */
M2C_UNK func_02013bb8();               /* extern */
extern s32 data_020a78e8;
extern s32 data_020b0924;

void func_02013aac(void) {
    func_02013bb8(data_020b0924 + 0x90, data_020a78e8 + 0x14FC, func_02013990());
}
