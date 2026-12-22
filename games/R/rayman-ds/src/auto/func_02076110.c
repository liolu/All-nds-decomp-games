/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0208d57c();            /* extern */
M2C_UNK func_0208d66c();        /* extern */
M2C_UNK func_0208e69c(); /* extern */
extern u8 data_020b8a80;
extern s16 data_020cf338;
extern M2C_UNK data_020cff18;

s32 func_02076110(void) {
    if (data_020cf338 != 0) {
        return 0;
    }
    func_0208d57c(data_020b8a80, 1, 0x186A0);
    func_0208e69c(0, data_020b8a80, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b8a80 * 4))), 0x400, 0x186A0, 4, 0xD);
    func_0208d66c(data_020b8a80, 0, 0);
    data_020cf338 = 1;
    return 0;
}
