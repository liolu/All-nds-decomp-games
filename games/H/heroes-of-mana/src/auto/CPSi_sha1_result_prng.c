/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_sha1_calc(s32, s32 *, s32);
s32 char_from_long__sha1(s32, s32, s32);
extern M2C_UNK data_ov123_020d9aad;

void CPSi_sha1_result_prng(s32 context, s32 digest) {
    CPSi_sha1_calc(context, &data_ov123_020d9aad, 0x2C);
    char_from_long__sha1(digest, context, 0x14);
}
