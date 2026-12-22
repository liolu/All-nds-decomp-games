/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200702c();                        /* extern */
extern void *data_0208ac20;
extern M2C_UNK data_0209a630;

s32 func_0202968c(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = arg0;
    if (M2C_FIELD(data_0208ac20, u8 *, 0x36A77) == 1) {
        if (var_r0 == 0) {
            if (func_0200702c(M2C_FIELD(data_0208ac20, u16 *, 0x36640), M2C_FIELD(data_0208ac20, u16 *, 0x36642)) != 1) {
                var_r0_2 = 0x1000;
            } else {
                var_r0_2 = 0x101C;
            }
            return var_r0_2;
        }
        if (var_r0 == 4) {
            return 0x1001;
        }
        goto block_8;
    }
block_8:
    if ((var_r0 == 5) && ((u32) M2C_FIELD(data_0208ac20, u16 *, 0x36642) > 0x16U)) {
        var_r0 += 0xB;
    }
    return *((M2C_UNK *) ((s8 *) &data_0209a630 + ((var_r0 + 1) * 4)));
}
