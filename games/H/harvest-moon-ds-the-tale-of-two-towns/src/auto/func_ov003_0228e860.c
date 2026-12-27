/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227cbc0();                       /* extern */
s32 func_ov003_0228c0dc();                   /* extern */
M2C_UNK func_ov003_0228c1a4();               /* extern */
M2C_UNK func_ov003_0228ea5c();     /* extern */
extern s32 data_ov003_022acf88;

s32 func_ov003_0228e860(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_ov003_0228c0dc(1);
    temp_r0 = func_ov003_0228c0dc(4);
    func_ov003_0228ea5c(temp_r6, arg0, temp_r0);
    data_ov003_022acf88 = 4;
    if (func_ov003_0227cbc0(temp_r0) == 0) {
        return 0xC;
    }
    func_ov003_0228c1a4(2);
    return 0x11;
}
