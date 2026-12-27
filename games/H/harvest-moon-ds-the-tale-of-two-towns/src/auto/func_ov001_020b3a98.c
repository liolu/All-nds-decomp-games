/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_020f8578();                   /* extern */
s32 func_ov001_020f85ac();                          /* extern */
M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
s32 func_ov001_0212fde0();                   /* extern */
extern s32 data_0204fcd4;

void func_ov001_020b3a98(s32 arg0) {
    if (func_ov001_020f85ac() != 0) {
        return;
    }
    if ((func_ov001_0212fde0(0x240) != 0) || (func_ov001_0212fde0(0x241) != 0) || (func_ov001_0212fde0(0x242) != 0)) {
        data_0204fcd4 = arg0;
        return;
    }
    func_ov001_020f8578(arg0);
    func_ov001_0212fdbc(0xE15);
    func_ov001_02101860(0x19);
    func_0200ae8c(1);
    func_0200b514(6, 2);
    func_0200ae8c(0);
}
