/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0219d30c;

void func_02069748(s32 arg0, s32 arg1) {
    M2C_FIELD((data_0219d30c + (arg0 * 4)), s32 *, 0x18) = arg1;
}
