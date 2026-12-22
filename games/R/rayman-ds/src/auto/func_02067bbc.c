/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
M2C_UNK func_0208e560();                /* extern */
extern u8 data_020b8830;
extern M2C_UNK data_020b8834;
extern M2C_UNK data_020cff18;

void func_02067bbc(u32 arg0) {
    if ((arg0 > 5U) && (arg0 != 0xFF)) {
        func_02046044(0);
        func_02045eb0(4, data_020b8830, 0, 2, -1, 0xFF, 0xFF, &data_020b8834);
    }
    func_0208e560(arg0, data_020b8830, *((M2C_UNK *) ((s8 *) &data_020cff18 + (data_020b8830 * 4))));
}
