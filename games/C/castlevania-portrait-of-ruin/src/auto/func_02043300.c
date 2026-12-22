/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020dffa8;

s32 func_02043300(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020dffa8 + (arg0 * 4)));
}
