/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ad38(); /* extern */
M2C_UNK func_ov001_020da180();                      /* extern */
M2C_UNK func_ov001_020f7d8c();               /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern s8 data_0204b9ef;
extern M2C_UNK data_0204c534;

void func_ov001_020bf130(void) {
    func_ov001_02101860(0x88);
    if (func_ov001_0212fde0(0x886) != 0) {
        return;
    }
    func_0200ad38(0, &data_0204c534, 0xD80);
    data_0204b9ef = 0;
    func_ov001_020f7d8c(2);
    func_ov001_020da180();
    func_ov001_0212fd9c(0x886);
}
