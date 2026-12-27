/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02099850();               /* extern */
M2C_UNK func_ov001_02141ddc();                      /* extern */
extern M2C_UNK data_0205a698;

void func_ov001_02152670(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099850(2);
    func_ov001_02099840(2);
    M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
    func_ov001_02141ddc();
    func_0200ae8c(0);
    func_0200afcc(0, 1);
    func_0200ae8c(1);
}
