/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227a084();                       /* extern */
s32 func_ov003_0227a3b8();                 /* extern */
extern void *data_ov003_022a9a3c;
extern M2C_UNK data_ov003_022a9a78;
extern M2C_UNK data_ov003_022acf88;

s32 func_ov003_02279e2c(void) {
    s32 temp_r0;

    temp_r0 = func_ov003_0227a084(M2C_FIELD(data_ov003_022a9a3c, s32 *, 0x20));
    if (temp_r0 >= 0) {
        M2C_FIELD(&data_ov003_022acf88, s32 *, 0xC) = func_ov003_0227a3b8(&data_ov003_022a9a78);
    }
    return temp_r0;
}
