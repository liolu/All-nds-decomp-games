/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0213a010;

M2C_UNK *func_020a5870(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0xC)) {
        return &data_0213a010;
    }
    return (M2C_UNK *) ((s8 *) &data_0213a010 + (arg1 * 8));
}
