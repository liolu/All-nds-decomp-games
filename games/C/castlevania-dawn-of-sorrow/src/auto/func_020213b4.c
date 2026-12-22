/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02018780();                             /* extern */
extern M2C_UNK data_0209a17c;

s32 func_020213b4(s32 arg0) {
    if (arg0 >= 3) {
        return 0;
    }
    return func_02018780(*((M2C_UNK *) ((s8 *) &data_0209a17c + (arg0 * 4))));
}
