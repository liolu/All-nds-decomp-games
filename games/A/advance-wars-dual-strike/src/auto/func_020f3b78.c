/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_0218c964;
extern s16 data_022c5c08;

s32 func_020f3b78(void) {
    if (data_022c5c08 != 0) {
        return 0;
    }
    if (data_0218c964 == 0) {
        return 1;
    }
    return 0;
}
