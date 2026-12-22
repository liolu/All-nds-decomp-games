/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_0209213c;

s32 func_02009110(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0209213c + (arg0 * 8)));
}
