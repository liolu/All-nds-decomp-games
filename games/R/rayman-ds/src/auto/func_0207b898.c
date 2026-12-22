/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf9d8;

s32 func_0207b898(s32 arg0) {
    return (s32) (M2C_FIELD((data_020cf9d8 + (arg0 * 8)), s32 *, 4) << 0xE) >> 0x10;
}
