#include "m2c.h"
#include "ov123_state.h"

extern M2C_UNK data_ov123_020de4c8;
extern M2C_UNK data_ov123_020de6e8;
extern M2C_UNK data_ov123_020de6f0;
extern s32 (*data_ov123_020e4704)(s32, s32 *, s32);

void DWCi_MOV_WH_ChangeSysState(s32 state) {
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de6e8,
                            *(s32 *) ((u8 *) &data_ov123_020de4c8 + (sWhWork->sysState * 4)));
    }
    sWhWork->sysState = state;
    if (data_ov123_020e4704 == NULL) {
        return;
    }
    data_ov123_020e4704(0x08000000, &data_ov123_020de6f0, *(s32 *) ((u8 *) &data_ov123_020de4c8 + (sWhWork->sysState * 4)));
}
