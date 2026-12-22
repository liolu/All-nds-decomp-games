/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf094;
extern s32 data_020cf098;
extern M2C_UNK data_020cf0f0;

void func_0206d9a8(s32 arg0, s32 arg1) {
    s32 temp_ip;

    temp_ip = data_020cf094;
    if (temp_ip == 0x14) {
        data_020cf098 += 1;
        return;
    }
    data_020cf094                                          = temp_ip + 1;
    *((M2C_UNK *) ((s8 *) &data_020cf0f0 + (temp_ip * 4))) = arg1;
}
