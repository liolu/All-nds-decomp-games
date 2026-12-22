/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203b73c();                 /* extern */
M2C_UNK func_0203b7c0();                 /* extern */
extern void *data_0208ac20;

s32 func_0203b5f8(void *arg0, s32 arg1) {
    s32 var_r4;
    u8 temp_r2;

    if (((arg0 != NULL) && (M2C_FIELD(data_0208ac20, u8 *, 0x36A72) != M2C_FIELD(data_0208ac20, u8 *, 0x36A73))) ||
        (arg1 != 0)) {
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x29);
        var_r4  = (s32) M2C_FIELD(data_0208ac20, u8 *, 0x36A72) >> 2;
        if (temp_r2 != -1U) {
            func_0203b7c0(M2C_FIELD((arg0 + temp_r2), s8 *, 0x44), 1);
        }
        if ((arg1 != 0) && (M2C_FIELD(data_0208ac20, u8 *, 0x36A72) == 0x76)) {
            var_r4 = 0x1F;
        }
        if (arg1 == 0) {
            func_0203b73c(arg0, var_r4);
        }
        M2C_FIELD(data_0208ac20, u8 *, 0x36A73) = (u8) M2C_FIELD(data_0208ac20, u8 *, 0x36A72);
        M2C_FIELD(arg0, u8 *, 0x2E)             = (u8) (M2C_FIELD(arg0, u8 *, 0x2E) | 1);
        return 1;
    }
    if ((arg0 != NULL) && (M2C_FIELD(data_0208ac20, u8 *, 0x36A72) != M2C_FIELD(data_0208ac20, u8 *, 0x36A73))) {
        M2C_FIELD(arg0, u8 *, 0x2E) = (u8) (M2C_FIELD(arg0, u8 *, 0x2E) | 1);
    }
    return 0;
}
