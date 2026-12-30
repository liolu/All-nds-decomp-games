/* compiler: 1.2/sp3 */
#include "m2c.h"

u64 _ll_udiv(u64, u64);                             /* extern */
s32 OS_IsTickAvailable();                                /* extern */
u64 OS_GetTick();                                /* extern */
M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
extern M2C_UNK data_ov123_020d9bcc;
extern M2C_UNK data_ov123_020d9bec;

void current_time(void) {
    u64 v;

    if (OS_IsTickAvailable() != 1) {
        __msl_assertion_failed(&data_ov123_020d9bcc, &data_ov123_020d9bec, 0, 0x109);
    }
    v = OS_GetTick();
    _ll_udiv(v << 6, 0x82EA);
}
