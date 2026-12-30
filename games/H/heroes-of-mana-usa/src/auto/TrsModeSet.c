/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    u32 used : 1;
    u32 index : 6;
    u32 flag : 1;
    u32 rest : 24;
    u8 unk_54[0xC0 - 0x54];
} BeaconDesc;

typedef struct {
    u8 unk_000[0x170];
    u32 channel : 5;
    u32 unk_170_5 : 1;
    u32 unk_170_6 : 5;
    u32 unk_170_11 : 21;
    u32 unk_174_0 : 8;
    u32 unk_174_8 : 8;
    u32 unk_174_16 : 16;
    s32 sendDoneCallback;
    u8 unk_17C[0x1AC - 0x17C];
    BeaconDesc beacons[20];
} WirelessModeView;

void ScanParentBeaconInit(void);
void SetMyParemForVS(void);
void ClearTensouBuff(void);
void MakeObjTrsDataOneWork(void);
s32 WH_InitializeForAna(void);
void MakeDataForParentBeacon(void);
void SetParentTgid(void);
void SetParentChannel(void);
void setFirstGameCondition(void);
void InitTrsCommand(void);
void SetGetObjTrsDataOne(s32);
void setObjParaAllFirst(void);
void Clear_wmwork(void);
void SetCallBackForVS_Trs(s32);
void ReleaseWmWorksTrnsWork(void);
void OS_WaitVBlankIntr(void);
void SafeDisconnect(void);
s32 WH_EndScan(void);

extern WirelessModeView gWirelessWork;

void TrsModeSet(u32 mode, s32 arg) {
    s32 i;
    switch (mode) {
        default:
            break;
        case 5:
            ScanParentBeaconInit();
            gWirelessWork.unk_170_6        = mode;
            gWirelessWork.sendDoneCallback = arg;
            break;
        case 2:
            gBattle->isChild        = 0;
            gWirelessWork.unk_170_6 = mode;
            SetMyParemForVS();
            ClearTensouBuff();
            MakeObjTrsDataOneWork();
            gBattle->isMultiplayer  = 1;
            gWirelessWork.unk_174_8 = 1;
            WH_InitializeForAna();
            gWirelessWork.unk_170_5 = 0;
            gWirelessWork.unk_174_8 = 1;
            MakeDataForParentBeacon();
            SetParentTgid();
            SetParentChannel();
            setFirstGameCondition();
            InitTrsCommand();
            SetGetObjTrsDataOne(3);
            SetGetObjTrsDataOne(4);
            gWirelessWork.unk_170_6 = 3;
            gBattle->vsPhase        = 1;
            break;
        case 4:
            SetMyParemForVS();
            ClearTensouBuff();
            MakeObjTrsDataOneWork();
            gWirelessWork.unk_174_8 = 1;
            InitTrsCommand();
            SetGetObjTrsDataOne(3);
            SetGetObjTrsDataOne(4);
            gWirelessWork.unk_170_5 = 1;
            setObjParaAllFirst();
            gWirelessWork.unk_174_8 = 1;
            gBattle->vsPhase        = 4;
            break;
        case 6:
            gBattle->afterBattleCommand = 0;
            gWirelessWork.unk_174_8     = 0;
            Clear_wmwork();
            gWirelessWork.unk_170_6 = 0;
            WH_InitializeForAna();
            gBattle->isMultiplayer = 1;
            SetCallBackForVS_Trs(arg);
            break;
        case 7:
            gBattle->isMultiplayer = 0;
            ReleaseWmWorksTrnsWork();
            if (arg != 0 && gBattle->isChild != 0) {
                i = 0;
                do {
                    OS_WaitVBlankIntr();
                    i++;
                } while (i < 120);
            }
            SafeDisconnect();
            *(s32 *) gBattle        = 1;
            gWirelessWork.unk_170_6 = 0;
            break;
        case 8:
            WH_EndScan();
            gWirelessWork.unk_170_6 = 0;
            break;
    }
}
