/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020ada18(s32 arg0) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~7) | arg0;
}
