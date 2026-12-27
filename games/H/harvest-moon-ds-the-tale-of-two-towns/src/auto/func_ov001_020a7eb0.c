/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
extern M2C_UNK data_0205a698;
extern void *data_ov001_021716cc;

void func_ov001_020a7eb0(void) {
    func_0200ae8c(0);
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    func_0200afcc(3, 0);
    func_0200afcc(4, 0);
    func_0200ae8c(1);
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_02099840(2);
    M2C_FIELD(&data_0205a698, s32 *, 4) = (s32) M2C_FIELD(data_ov001_021716cc, s32 *, 0x14);
}
