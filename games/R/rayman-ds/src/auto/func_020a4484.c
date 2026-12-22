/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0208e560();            /* extern */
M2C_UNK func_0208e58c();            /* extern */
extern u8 data_020b9174;
extern M2C_UNK data_020cff18;

void func_020a4484(void) {
    func_0208e58c(1, data_020b9174, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b9174 * 4))));
    func_0208e560(1, data_020b9174, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b9174 * 4))));
}
