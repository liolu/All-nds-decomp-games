/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    u32 used : 1;
    u32 idx : 6;
    u32 flag : 1;
    u32 rest : 24;
    u8 unk_54[0xC0 - 0x54];
} Desc;

typedef struct {
    u8 unk_000[0x170];
    u32 channel : 5;
    u32 f5 : 1;
    u32 st : 5;
    u32 unk_170_11 : 21;
    u32 descNo : 8;
    u32 m1 : 8;
    u32 unk_174_16 : 16;
    s32 cb;
    u8 unk_17C[0x1AC - 0x17C];
    Desc bss[20];
} T;

typedef struct {
    u8 unk_00[0xC];
    u32 unk_0C_0 : 26;
    u32 f : 3;
    u32 unk_0C_29 : 3;
    u32 unk_10_0 : 2;
    u32 g : 4;
    u32 unk_10_6 : 22;
    u32 h : 1;
    u32 i : 1;
    u32 unk_10_30 : 2;
} U;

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

extern U *data_ov000_0204d468;
extern T data_ov003_020b1220;

void TrsModeSet(u32 mode, s32 arg) {
    s32 i;
    switch (mode) {
        default:
            break;
        case 5:
            ScanParentBeaconInit();
            data_ov003_020b1220.st = mode;
            data_ov003_020b1220.cb = arg;
            break;
        case 2:
            data_ov000_0204d468->h = 0;
            data_ov003_020b1220.st = mode;
            SetMyParemForVS();
            ClearTensouBuff();
            MakeObjTrsDataOneWork();
            data_ov000_0204d468->i = 1;
            data_ov003_020b1220.m1 = 1;
            WH_InitializeForAna();
            data_ov003_020b1220.f5 = 0;
            data_ov003_020b1220.m1 = 1;
            MakeDataForParentBeacon();
            SetParentTgid();
            SetParentChannel();
            setFirstGameCondition();
            InitTrsCommand();
            SetGetObjTrsDataOne(3);
            SetGetObjTrsDataOne(4);
            data_ov003_020b1220.st = 3;
            data_ov000_0204d468->g = 1;
            break;
        case 4:
            SetMyParemForVS();
            ClearTensouBuff();
            MakeObjTrsDataOneWork();
            data_ov003_020b1220.m1 = 1;
            InitTrsCommand();
            SetGetObjTrsDataOne(3);
            SetGetObjTrsDataOne(4);
            data_ov003_020b1220.f5 = 1;
            setObjParaAllFirst();
            data_ov003_020b1220.m1 = 1;
            data_ov000_0204d468->g = 4;
            break;
        case 6:
            data_ov000_0204d468->f = 0;
            data_ov003_020b1220.m1 = 0;
            Clear_wmwork();
            data_ov003_020b1220.st = 0;
            WH_InitializeForAna();
            data_ov000_0204d468->i = 1;
            SetCallBackForVS_Trs(arg);
            break;
        case 7:
            data_ov000_0204d468->i = 0;
            ReleaseWmWorksTrnsWork();
            if (arg != 0 && data_ov000_0204d468->h != 0) {
                i = 0;
                do {
                    OS_WaitVBlankIntr();
                    i++;
                } while (i < 120);
            }
            SafeDisconnect();
            *(s32 *) data_ov000_0204d468 = 1;
            data_ov003_020b1220.st       = 0;
            break;
        case 8:
            WH_EndScan();
            data_ov003_020b1220.st = 0;
            break;
    }
}
