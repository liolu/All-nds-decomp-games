/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0208cc6c;

void func_02018738(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_0208cc6c + (arg0 * 0x28))) = arg1;
}
