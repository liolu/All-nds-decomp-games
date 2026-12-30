#include "m2c.h"

typedef struct O {
    u8 pad[0xF4];
    u8 f4;
} O;
typedef struct Bf {
    u8 b[10];
    u8 x;
    u8 y;
} Bf;
extern u8 data_ov123_020d8270[];
O *WifiSetupConnections_GetEdit(void);
void MIi_CpuCopy32(void *, void *, s32);
void WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 DWC_AC_Create(Bf *);
void OS_Terminate(void);
void DWCi_AC_SetUserProfile(s32, O *);
void WifiSetupTask_Create(s32, void (*)(void), s32, s32);
void WifiSetupConnectionTest_PollTask(void);

void WifiSetupConnectionTest_Start(void) {
    s32 mode;
    Bf bf;
    O *o = WifiSetupConnections_GetEdit();
    MIi_CpuCopy32(data_ov123_020d8270, &bf, 12);
    WifiSetupApp_GetScreenArgs(0, &mode);
    if (mode == 2) {
        bf.x = 4;
    } else {
        bf.x = o->f4 + 1;
    }
    if (DWC_AC_Create(&bf) == 0) {
        OS_Terminate();
    }
    if (mode == 0) {
        DWCi_AC_SetUserProfile(o->f4, o);
    }
    WifiSetupTask_Create(0, WifiSetupConnectionTest_PollTask, 0, 0x78);
}
