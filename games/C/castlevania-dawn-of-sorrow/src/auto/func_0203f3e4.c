/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_0211565c;

void func_0203f3e4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    if (data_0211565c != 0) {
        M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) + 1);
    }
}
