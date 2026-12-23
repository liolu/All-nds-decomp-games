#include "m2c.h"

M2C_UNK func_02067800(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_ov006_020c1eb4();                      /* extern */
M2C_UNK func_ov006_020c55dc(void *, u8);            /* extern */
M2C_UNK func_ov006_020c57d4(void *, void *);        /* extern */

s32 func_ov006_020c223c(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x412) & 2) && (M2C_FIELD(arg0, u8 *, 0x397) != 0)) {
        func_ov006_020c1eb4(arg0);
        func_ov006_020c57d4(arg0, arg0 + 0x374);
        func_ov006_020c55dc(arg0, M2C_FIELD(arg0, u8 *, 0x397));
        func_02067800(1, 0);
        return 1;
    }
    return 0;
}
