#include "m2c.h"

s32 current_time();                          /* extern */
M2C_UNK send_heartbeat(void *, M2C_UNK);       /* extern */
extern void *data_ov123_020db5f4;

void qr2_send_statechanged(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    if (var_r4 == NULL) {
        var_r4 = data_ov123_020db5f4;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xBC) == 0) {
        return;
    }
    if ((u32) (current_time() - M2C_FIELD(var_r4, s32 *, 0xAC)) < 0x2710U) {
        M2C_FIELD(var_r4, s32 *, 0xB4) = 1;
        return;
    }
    send_heartbeat(var_r4, 1);
    M2C_FIELD(var_r4, s32 *, 0xB4) = 0;
}
