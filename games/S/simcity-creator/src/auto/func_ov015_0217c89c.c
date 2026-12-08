/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov015_021807cc;

void *func_ov015_0217c89c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov015_021807cc;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return arg0;
}
