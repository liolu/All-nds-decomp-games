/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 qr_build_partial_old_query_reply(s32, void *, s32);
s32 qr2_buffer_addA(void *, s32 *);
extern M2C_UNK data_ov123_020d6fe4;

void qr_build_old_query_reply(s32 qrec, void *reply) {
    M2C_FIELD(reply, s32 *, 0x800) = 1;
    M2C_FIELD(reply, s8 *, 0)      = 0x5C;
    qr_build_partial_old_query_reply(qrec, reply, 0);
    qr_build_partial_old_query_reply(qrec, reply, 1);
    qr_build_partial_old_query_reply(qrec, reply, 2);
    qr2_buffer_addA(reply, &data_ov123_020d6fe4);
    M2C_FIELD(reply, s32 *, 0x800) -= 1;
}
