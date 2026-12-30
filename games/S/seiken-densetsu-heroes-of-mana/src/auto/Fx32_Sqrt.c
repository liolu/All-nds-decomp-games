#include "m2c.h"

s32 SVC_Sqrt(s32);                                      /* extern */

s32 Fx32_Sqrt(s32 arg0) {
    return SVC_Sqrt(arg0 * 0x10) >> 2;
}
