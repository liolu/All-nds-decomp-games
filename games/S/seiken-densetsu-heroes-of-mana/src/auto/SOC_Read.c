/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_ReadFrom(s32, s32, s32, s32, s32, s32);

s32 SOC_Read(s32 arg0, s32 arg1, s32 arg2) {
    return SOCL_ReadFrom(arg0, arg1, arg2, 0, 0, 0);
}
