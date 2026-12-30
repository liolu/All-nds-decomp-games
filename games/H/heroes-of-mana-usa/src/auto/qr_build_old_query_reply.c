/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK qr_build_partial_old_query_reply(M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK qr2_buffer_addA(void *, M2C_UNK *);     /* extern */
extern M2C_UNK data_ov123_020db744;

void qr_build_old_query_reply(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x800) = 1;
    M2C_FIELD(arg1, s8 *, 0)      = 0x5C;
    qr_build_partial_old_query_reply(arg0, arg1, 0);
    qr_build_partial_old_query_reply(arg0, arg1, 1);
    qr_build_partial_old_query_reply(arg0, arg1, 2);
    qr2_buffer_addA(arg1, &data_ov123_020db744);
    M2C_FIELD(arg1, s32 *, 0x800) = (s32) (M2C_FIELD(arg1, s32 *, 0x800) - 1);
}
