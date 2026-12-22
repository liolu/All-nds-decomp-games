/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a9164();       /* extern */

s32 func_020643bc(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020a9164(0xC, 0, 0);
}
