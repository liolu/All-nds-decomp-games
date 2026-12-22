/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

void func_02018bb4(s8 arg0, s32 arg1) {
    M2C_FIELD(((arg1 * 0xC) + data_0208ac20), s8 *, 0x36D18) = arg0;
}
