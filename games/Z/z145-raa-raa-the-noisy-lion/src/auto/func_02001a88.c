/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02001a88(s32 arg0) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~7) | arg0;
}
