#include "m2c.h"
#include "ov123_state.h"

extern M2C_UNK data_ov123_020d9d28;
extern M2C_UNK data_ov123_020d9f48;
extern M2C_UNK data_ov123_020d9f50;
extern s32 (*data_ov123_020dfbc4)(s32, s32 *, s32);

void DWCi_MOV_WH_ChangeSysState(s32 state) {
    if (data_ov123_020dfbc4 != NULL) {
        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9f48,
                            *(s32 *) ((u8 *) &data_ov123_020d9d28 + (sWhWork->sysState * 4)));
    }
    sWhWork->sysState = state;
    if (data_ov123_020dfbc4 == NULL) {
        return;
    }
    data_ov123_020dfbc4(0x08000000, &data_ov123_020d9f50, *(s32 *) ((u8 *) &data_ov123_020d9d28 + (sWhWork->sysState * 4)));
}
