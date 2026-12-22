/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020e17b8;
extern s32 data_020e17c0;

void func_0209f080(s32 arg0, s32 arg1) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 < (s32) data_020e17b8) {
        M2C_FIELD(((arg0 * 0x48) + data_020e17c0), s32 *, 0x30) = arg1;
    }
}
