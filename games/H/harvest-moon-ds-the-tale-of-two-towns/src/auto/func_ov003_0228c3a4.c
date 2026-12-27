/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();    /* extern */
M2C_UNK func_ov003_0227d22c();               /* extern */
extern M2C_UNK data_ov003_022af558;

void func_ov003_0228c3a4(void *arg0, s16 arg1, s32 arg2, M2C_UNK arg3) {
    if (M2C_FIELD(&data_ov003_022af558, void **, 4) != NULL) {
        return;
    }
    func_02025da8(arg0, 0, 0x68);
    M2C_FIELD(arg0, s16 *, 8)                   = arg1;
    M2C_FIELD(arg0, s16 *, 0xA)                 = 1;
    M2C_FIELD(arg0, s16 *, 4)                   = 1;
    M2C_FIELD(arg0, s16 *, 6)                   = 0;
    M2C_FIELD(arg0, s8 *, 0x11)                 = 0;
    M2C_FIELD(arg0, s32 *, 0x14)                = 0;
    M2C_FIELD(arg0, s8 *, 0x10)                 = 0;
    M2C_FIELD(&data_ov003_022af558, void **, 4) = arg0;
    func_ov003_0227d22c(arg3);
}
