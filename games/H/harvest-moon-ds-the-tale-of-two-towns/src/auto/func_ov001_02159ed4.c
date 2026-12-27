/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200b020();   /* extern */
extern s8 data_ov001_02259d60;

void func_ov001_02159ed4(void) {
    func_0200ae8c(0);
    if ((s32) data_ov001_02259d60 < 0x1F) {
        func_0200afcc(3, 1);
        data_ov001_02259d60 += 1;
        func_0200b020(8, 0x11, data_ov001_02259d60, 0x1F - data_ov001_02259d60);
    }
    func_0200ae8c(1);
}
