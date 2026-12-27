/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200a308();                            /* extern */
M2C_UNK func_02029964();                            /* extern */
s32 func_02033514();               /* extern */
M2C_UNK func_02033584();                         /* extern */
extern s32 data_0203b97c;

s32 func_0200a3f0(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02033514(data_0203b97c, arg0, -0x20);
    if (temp_r0 == 0) {
        func_0200a308();
        func_02029964();
    }
    func_02033584(data_0203b97c);
    return temp_r0;
}
