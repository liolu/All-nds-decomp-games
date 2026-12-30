#include "m2c.h"
#include "ov123_state.h"

extern M2C_UNK data_ov123_020de4a8;
extern M2C_UNK data_ov123_020de6c8;
extern M2C_UNK data_ov123_020de6d0;
extern s32 (*data_ov123_020e46e4)(s32, s32 *, s32);

void DWCi_MOV_WH_ChangeSysState(s32 state) {
    if (data_ov123_020e46e4 != NULL) {
        data_ov123_020e46e4(0x08000000, &data_ov123_020de6c8,
                            *(s32 *) ((u8 *) &data_ov123_020de4a8 + (sWhWork->sysState * 4)));
    }
    sWhWork->sysState = state;
    if (data_ov123_020e46e4 == NULL) {
        return;
    }
    data_ov123_020e46e4(0x08000000, &data_ov123_020de6d0, *(s32 *) ((u8 *) &data_ov123_020de4a8 + (sWhWork->sysState * 4)));
}
