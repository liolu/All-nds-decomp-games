/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201bdbc();                    /* extern */
M2C_UNK func_0201cfa4();                    /* extern */
M2C_UNK func_02025adc();                    /* extern */
M2C_UNK func_02025f1c();                    /* extern */
extern s32 data_020a78a4;

void func_02025cd4(s32 arg0, s32 arg1) {
    func_02025adc(arg0, 0x106);
    func_0201cfa4(arg0, arg1);
    func_0201bdbc(data_020a78a4 + 0x14, 0);
    func_02025f1c(arg0, arg1);
}
