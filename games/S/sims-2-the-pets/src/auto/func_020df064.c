/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_0213fe00;
extern M2C_UNK data_0213fe60;

s32 func_020df064(void) {
    return *((M2C_UNK *) ((s8 *) &data_0213fe60 + (data_0213fe00 * 4)));
}
