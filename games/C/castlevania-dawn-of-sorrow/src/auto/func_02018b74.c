/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

void func_02018b74(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg1 * 0xC) + data_0208ac20), s32 *, 0x36D1C) = arg0;
}
