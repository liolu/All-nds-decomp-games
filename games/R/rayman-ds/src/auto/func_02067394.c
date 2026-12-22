/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020ad3d4();                                /* extern */
extern s32 data_020b87e0;
extern s32 data_020b87e4;

void func_02067394(s32 arg0) {
    data_020b87e0 = arg0;
    if (arg0 == 0) {
        return;
    }
    data_020b87e4 = func_020ad3d4();
}
