/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a74f0();       /* extern */
extern s32 data_020c4c44;
extern s32 data_020c4c60;

void func_0206c3f4(void) {
    if (data_020c4c60 == 0) {
        data_020c4c60 = func_020a74f0(0, -1, 0x10000);
    }
    if (data_020c4c44 != 0) {
        return;
    }
    data_020c4c44 = func_020a74f0(0, -1, 0x4000);
}
