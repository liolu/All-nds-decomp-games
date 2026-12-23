/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cfa4();                 /* extern */
M2C_UNK func_02025adc();                 /* extern */
M2C_UNK func_ov001_020ec39c();                   /* extern */
M2C_UNK func_ov001_020ec3bc();                   /* extern */
extern s32 data_020a78cc;

void func_02098058(void *arg0) {
    func_02025adc(arg0, 0x304);
    func_0201cfa4(arg0, 0);
    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        func_ov001_020ec39c(data_020a78cc);
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = 1;
    func_ov001_020ec3bc(data_020a78cc);
}
