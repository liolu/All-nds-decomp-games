#include "m2c.h"

extern M2C_UNK data_ov123_020d9d28;
extern M2C_UNK data_ov123_020d9f48;
extern M2C_UNK data_ov123_020d9f50;
extern M2C_UNK (*data_ov123_020dfbc4)(M2C_UNK, M2C_UNK *, s32);
extern void *data_ov123_020dfbc8;

void DWCi_MOV_WH_ChangeSysState(s32 arg0) {
    if (data_ov123_020dfbc4 != NULL) {
        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9f48,
                            *(s32 *) ((u8 *) &data_ov123_020d9d28 + (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) * 4)));
    }
    M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) = arg0;
    if (data_ov123_020dfbc4 == NULL) {
        return;
    }
    data_ov123_020dfbc4(0x08000000, &data_ov123_020d9f50,
                        *(s32 *) ((u8 *) &data_ov123_020d9d28 + (M2C_FIELD(data_ov123_020dfbc8, s32 *, 0x40) * 4)));
}
