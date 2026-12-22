/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020174f4();                                /* extern */
s32 func_02017ab4();                                /* extern */
extern s32 data_0210e6bc;

s32 func_02018084(void) {
    if (data_0210e6bc != 1) {
        data_0210e6bc = func_020174f4();
    }
    if (func_02017ab4() == 0) {
        return 1;
    }
    return data_0210e6bc;
}
