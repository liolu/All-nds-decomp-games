/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020c2d70;

void func_0204c7cc(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020c2d70 + (arg1 * 4))) = arg0;
}
