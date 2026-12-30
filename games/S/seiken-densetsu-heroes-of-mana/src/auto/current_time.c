/* compiler: 1.2/sp3 */
#include "m2c.h"

u64 _ll_udiv(u64, u64);
s32 OS_IsTickAvailable();
u64 OS_GetTick();
s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
extern M2C_UNK data_ov123_020d546c;
extern M2C_UNK data_ov123_020d548c;

void current_time(void) {
    u64 v;

    if (OS_IsTickAvailable() != 1) {
        __msl_assertion_failed(&data_ov123_020d546c, &data_ov123_020d548c, 0, 0x109);
    }
    v = OS_GetTick();
    _ll_udiv(v << 6, 0x82EA);
}
