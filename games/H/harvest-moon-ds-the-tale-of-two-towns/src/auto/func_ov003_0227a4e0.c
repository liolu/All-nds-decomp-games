/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();           /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
s32 func_ov003_0227a548();                          /* extern */
M2C_UNK func_ov003_0227a5f0();          /* extern */
M2C_UNK func_ov003_0227c5a0();                   /* extern */
extern void *data_ov003_022a9a3c;

s32 func_ov003_0227a4e0(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_ov003_0227a548();
    temp_r6 = func_020295ac();
    temp_r0 = M2C_FIELD(data_ov003_022a9a3c, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_02025da8(temp_r0, 0, temp_r4);
        func_ov003_0227a5f0(temp_r0, arg0);
        func_ov003_0227c5a0(temp_r0);
    }
    func_020295c0(temp_r6);
    return temp_r0;
}
