/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201bb6c();                             /* extern */
extern M2C_UNK data_020df264;

s32 func_0202cc60(s32 arg0) {
    if (arg0 >= 6) {
        return 0;
    }
    return func_0201bb6c(*((M2C_UNK *) ((s8 *) &data_020df264 + (arg0 * 4))));
}
