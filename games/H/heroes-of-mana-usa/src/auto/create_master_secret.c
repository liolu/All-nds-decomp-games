/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MI_CpuCopy8(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK create_ms_sub(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_ov123_020d9900;
extern M2C_UNK data_ov123_020d9904;
extern M2C_UNK data_ov123_020d9908;

void create_master_secret(M2C_UNK arg0) {
    M2C_UNK sp0[12];

    create_ms_sub(sp0, &data_ov123_020d9900, arg0);
    create_ms_sub(sp0 + 4, &data_ov123_020d9904, arg0);
    create_ms_sub(sp0 + 8, &data_ov123_020d9908, arg0);
    MI_CpuCopy8(sp0, arg0, 0x30);
}
