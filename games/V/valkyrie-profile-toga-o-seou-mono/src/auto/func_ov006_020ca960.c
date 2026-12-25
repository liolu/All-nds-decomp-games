/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov006_020ed2c0;

s32 func_ov006_020ca960(s32 arg0) {
    return (s32) * (u16 *) ((s8 *) &data_ov006_020ed2c0 + ((arg0 - 1) * 2));
}
