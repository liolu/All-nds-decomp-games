/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020dd988;
extern M2C_UNK data_020ddae8;

void func_0204dcb8(s32 arg0) {
    s32 temp_ip;

    temp_ip = data_020dd988;
    if (temp_ip < 3) {
        data_020dd988                                          = temp_ip + 1;
        *((M2C_UNK *) ((s8 *) &data_020ddae8 + (temp_ip * 4))) = arg0;
    }
}
