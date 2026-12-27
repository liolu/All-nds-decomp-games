/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
M2C_UNK func_0201720c();                            /* extern */
s32 func_0201741c();                                /* extern */
M2C_UNK func_02017614(); /* extern */
M2C_UNK func_02029964();                            /* extern */
extern M2C_UNK data_0205ebc0;

void func_02017e40(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02000b64(0x02000BAC);
    func_0201720c();
    if (arg0 != (arg0 & func_0201741c())) {
        func_02029964();
    }
    func_02017614(&data_0205ebc0, 1, arg1, arg2);
}
