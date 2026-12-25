/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov006_020ed356;

s32 func_ov006_020caa10(s32 arg0) {
    return (s32) * (u16 *) ((s8 *) &data_ov006_020ed356 + ((arg0 - 0xf1) * 2));
}
