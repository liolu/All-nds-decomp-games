/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_02198ff0;

void func_020569a4(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02198ff0 + (arg0 << 5))) = arg1;
}
