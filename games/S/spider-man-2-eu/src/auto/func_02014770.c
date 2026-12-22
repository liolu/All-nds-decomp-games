/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02076f00;

s32 func_02014770(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02076f00 + (arg0 * 4)));
}
