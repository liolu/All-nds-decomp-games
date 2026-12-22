/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02124f30();                                /* extern */

s32 func_020bd6a8(void) {
    return (s32) (0x100 - (func_02124f30() * 8)) >> 1;
}
