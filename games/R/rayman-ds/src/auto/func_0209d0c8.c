/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209c0fc();                    /* extern */
extern s32 data_020b90e4;

void func_0209d0c8(s32 arg0) {
    if (arg0 == 0) {
        data_020b90e4 = 0;
        return;
    }
    data_020b90e4 = func_0209c0fc(0x012C0000, arg0) >> 0x10;
}
