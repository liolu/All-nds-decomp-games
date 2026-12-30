#include "m2c.h"

extern M2C_UNK data_ov123_020de4a8;
extern M2C_UNK data_ov123_020de6c8;
extern M2C_UNK data_ov123_020de6d0;
extern M2C_UNK (*data_ov123_020e46e4)(M2C_UNK, M2C_UNK *, s32);
extern void *data_ov123_020e46e8;

void DWCi_MOV_WH_ChangeSysState(s32 arg0) {
    if (data_ov123_020e46e4 != NULL) {
        data_ov123_020e46e4(0x08000000, &data_ov123_020de6c8,
                            *(s32 *) ((u8 *) &data_ov123_020de4a8 + (M2C_FIELD(data_ov123_020e46e8, s32 *, 0x40) * 4)));
    }
    M2C_FIELD(data_ov123_020e46e8, s32 *, 0x40) = arg0;
    if (data_ov123_020e46e4 == NULL) {
        return;
    }
    data_ov123_020e46e4(0x08000000, &data_ov123_020de6d0,
                        *(s32 *) ((u8 *) &data_ov123_020de4a8 + (M2C_FIELD(data_ov123_020e46e8, s32 *, 0x40) * 4)));
}
