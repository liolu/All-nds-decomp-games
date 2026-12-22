/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020747ec();                                /* extern */
extern M2C_UNK data_02137d84;

void *func_0207304c(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg2 >= 0) && (arg2 < func_020747ec())) {
        return (M2C_UNK *) ((s8 *) &data_02137d84 + (arg2 * 4));
    }
    return NULL;
}
