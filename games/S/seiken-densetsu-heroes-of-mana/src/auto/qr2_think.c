#include "m2c.h"

M2C_UNK qr2_check_send_heartbeat(void *);                /* extern */
M2C_UNK qr2_check_queries(void *);                /* extern */
extern void *data_ov123_020d6e74;

void qr2_think(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_ov123_020d6e74;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) != 0) {
        qr2_check_send_heartbeat(var_r4);
    }
    qr2_check_queries(var_r4);
}
