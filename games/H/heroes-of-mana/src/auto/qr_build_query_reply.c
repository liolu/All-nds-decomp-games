/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 qr_build_partial_query_reply(s32, s32, s32, s32, s32);

void qr_build_query_reply(s32 qrec, s32 reply, s32 serverKeys, s32 serverKeyCount, s32 playerKeys, s32 playerKeyCount,
                          s32 teamKeys, s32 teamKeyCount) {
    qr_build_partial_query_reply(qrec, reply, 0, serverKeys, serverKeyCount);
    qr_build_partial_query_reply(qrec, reply, 1, playerKeys, playerKeyCount);
    qr_build_partial_query_reply(qrec, reply, 2, teamKeys, teamKeyCount);
}
