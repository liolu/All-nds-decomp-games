/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32 *, s32, s32);
s32 create_ms_sub(s32 *, s32 *, s32);
extern M2C_UNK data_ov123_020d9900;
extern M2C_UNK data_ov123_020d9904;
extern M2C_UNK data_ov123_020d9908;

void create_master_secret(s32 ssl) {
    s32 digest[12];

    create_ms_sub(digest, &data_ov123_020d9900, ssl);
    create_ms_sub(digest + 4, &data_ov123_020d9904, ssl);
    create_ms_sub(digest + 8, &data_ov123_020d9908, ssl);
    MI_CpuCopy8(digest, ssl, 0x30);
}
