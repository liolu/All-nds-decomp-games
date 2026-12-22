/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

void func_02018c18(s32 arg0, s32 arg1) {
    s32 temp_ip;

    temp_ip                                              = arg1 * 0xC;
    M2C_FIELD((data_0208ac20 + temp_ip), s32 *, 0x36D14) = arg0;
    M2C_FIELD((data_0208ac20 + temp_ip), s8 *, 0x36D18)  = 0;
}
