/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_021c8788;

void func_02092dc0(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021c8788 + (arg0 * 0x24))) = arg1;
}
