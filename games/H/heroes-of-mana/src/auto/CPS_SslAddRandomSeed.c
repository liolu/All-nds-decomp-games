/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
M2C_UNK CPSi_sha1_result(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK CPSi_sha1_calc(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK CPSi_sha1_init(M2C_UNK *);             /* extern */
extern s8 data_ov123_020e0be8;
extern M2C_UNK data_ov123_020e0bf0;

void CPS_SslAddRandomSeed(M2C_UNK *arg0, M2C_UNK arg1) {
    u8 sp0[92];
    s32 temp_r4;

    CPSi_sha1_init((void *) sp0);
    temp_r4 = OS_DisableInterrupts();
    CPSi_sha1_calc((void *) sp0, &data_ov123_020e0bf0, 0x14);
    CPSi_sha1_calc((void *) sp0, arg0, arg1);
    CPSi_sha1_result((void *) sp0, &data_ov123_020e0bf0);
    OS_RestoreInterrupts(temp_r4);
    data_ov123_020e0be8 = 1;
}
