/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

void func_02014774(s32 arg0, s32 arg1) {
    if (arg0 == -1) {
        return;
    }
    M2C_FIELD((data_0208ac20 + (arg1 << 0xB) + (arg0 * 0x10)), s32 *, 0x76D0) = -1;
}
