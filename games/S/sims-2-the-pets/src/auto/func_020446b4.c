/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020446b4(s32 arg0) {
    if (arg0 < 0) {
        return (s32) (arg0 - 0x800) >> 0xC;
    }
    return (s32) (arg0 + 0x800) >> 0xC;
}
