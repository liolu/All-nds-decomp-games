/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018428();                             /* extern */
M2C_UNK func_020184c4();                            /* extern */
extern M2C_UNK data_0209a17c;

void func_02020f04(s32 arg0) {
    if (arg0 >= 3) {
        return;
    }
    if (func_02018428(*((M2C_UNK *) ((s8 *) &data_0209a17c + (arg0 * 4)))) == 0) {
        return;
    }
    func_020184c4();
}
