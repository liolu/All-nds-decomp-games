/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov006_020ed2f2;
extern M2C_UNK data_ov006_020ed31e;
extern M2C_UNK data_ov006_020ed4ac;

void *func_ov006_020ca7c0(u32 arg0) {
    if (arg0 >= 0x65U) {
        return (M2C_UNK *) ((s8 *) &data_ov006_020ed4ac + ((arg0 - 0x65) * 2));
    }
    if (arg0 >= 0x33U) {
        return (M2C_UNK *) ((s8 *) &data_ov006_020ed2f2 + ((arg0 - 0x33) * 2));
    }
    return (M2C_UNK *) ((s8 *) &data_ov006_020ed31e + ((arg0 - 1) * 2));
}
