/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cfa4();                    /* extern */
M2C_UNK func_02025adc();                    /* extern */
M2C_UNK func_ov001_020ec29c();                   /* extern */
extern s32 data_020a78cc;
extern void *data_020a78d0;

void func_020411ec(s32 arg0) {
    func_02025adc(arg0, 0x207);
    func_0201cfa4(arg0, 0);
    func_ov001_020ec29c(data_020a78cc);
    M2C_FIELD(data_020a78d0, s32 *, 0x4C) = 0;
}
