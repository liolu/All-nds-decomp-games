/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s16 WM_GetDispersionBeaconPeriod();
s32 OS_Terminate();
s32 DWCi_MOV_WH_StateInSetParentParam();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern M2C_UNK data_ov123_020de59c;
extern M2C_UNK data_ov123_020de5b4;
extern M2C_UNK data_ov123_020de5cc;
extern s32 (*data_ov123_020e4704)(s32, s32 *, s32);

s32 DWCi_MOV_WH_ParentConnect(s32 mode, s16 tgid2, s16 channel2) {
    s16 ksFlag;

    if (sWhWork->sysState != 1) {
        OS_Terminate();
    }
    sWhWork->recvBufSize = 0x180;
    sWhWork->sendBufSize = 0xE0;
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de59c, sWhWork->recvBufSize);
    }
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de5b4, sWhWork->sendBufSize);
    }
    sWhWork->unk_44 = mode;
    DWCi_MOV_WH_ChangeSysState(3);
    sWhWork->tgid           = tgid2;
    sWhWork->channel        = channel2;
    sWhWork->beaconPeriod   = WM_GetDispersionBeaconPeriod();
    sWhWork->parentMaxSize  = 0xD0;
    sWhWork->childMaxSize   = 0x44;
    ksFlag                  = 1;
    sWhWork->maxEntry       = 2;
    sWhWork->continuousFlag = 0;
    sWhWork->multiBootFlag  = 0;
    sWhWork->entryFlag      = 1;
    if (mode != 2) {
        ksFlag = 0;
    }
    sWhWork->keyShareFlag = ksFlag;
    if ((mode == 0) || (mode == 2) || (mode == 4)) {
        return DWCi_MOV_WH_StateInSetParentParam();
    }
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de5cc, mode);
    }
    return 0;
}
