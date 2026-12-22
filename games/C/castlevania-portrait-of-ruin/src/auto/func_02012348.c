/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0213226c;

void func_02012348(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0213226c + (arg0 * 4))) = arg1;
}
