/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_Reset();
s32 DWCi_MOV_WH_StateInEndChildMP();
s32 DWCi_MOV_WH_StateInEndChildKeyShare();
s32 DWCi_MOV_WH_StateInEndParentMP();
s32 DWCi_MOV_WH_StateInEndParentKeyShare();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern M2C_UNK data_ov123_020de4f0;
extern M2C_UNK data_ov123_020de514;
typedef void (*Cb2)(s32, void *);
typedef void (*Cb3)(s32, void *, s32);
extern Cb3 data_ov123_020e4704;

void DWCi_MOV_WH_Finalize(void) {
    s32 sysState2;
    u32 connectMode;

    s32 st = sWhWork->sysState;
    if (st == 1) {
        if (data_ov123_020e4704 == NULL) {
            return;
        }
        ((Cb2) data_ov123_020e4704)(0x08000000, &data_ov123_020de4f0);
        return;
    }
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de514, st);
    }
    sysState2 = sWhWork->sysState;
    if ((sysState2 != 6) && (sysState2 != 5) && (sysState2 != 4)) {
        DWCi_MOV_WH_ChangeSysState(3);
        DWCi_MOV_WH_Reset();
        return;
    }
    DWCi_MOV_WH_ChangeSysState(3);
    connectMode = sWhWork->unk_44;
    switch (connectMode) {
        case 3:
            if (DWCi_MOV_WH_StateInEndChildKeyShare() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        case 1:
        case 5:
            if (DWCi_MOV_WH_StateInEndChildMP() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        case 2:
            if (DWCi_MOV_WH_StateInEndParentKeyShare() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        case 0:
        case 4:
            if (DWCi_MOV_WH_StateInEndParentMP() != 0) {
                return;
            }
            DWCi_MOV_WH_Reset();
            return;
        default:
            return;
    }
}
