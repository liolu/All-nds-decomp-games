/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_02134214;

void func_02071b04(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02134214 + (arg0 * 0x24))) = arg1;
}
