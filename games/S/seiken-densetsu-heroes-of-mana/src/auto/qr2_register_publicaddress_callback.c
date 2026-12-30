#include "m2c.h"

extern void *data_ov123_020d6e74;

void qr2_register_publicaddress_callback(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = data_ov123_020d6e74;
    }
    M2C_FIELD(var_r0, s32 *, 0xA8) = arg1;
}
