/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_GetTick();
s32 DWCi_BACKUPlRead(void *);
s32 WifiSetupNet_GetData();
s32 DWCi_MOV_MBP_MemInit(void *);
s32 WifiSetupShare_ClearPackets();
extern void *sMoveWork;

void DWCi_MOVInit(void *work, void *unused) {
    sMoveWork = work;
    DWCi_MOV_MBP_MemInit(work + 0xB00);
    M2C_FIELD(sMoveWork, s16 *, 0x648) = 0;
    M2C_FIELD(sMoveWork, s16 *, 0x64A) = 0;
    M2C_FIELD(sMoveWork, s8 *, 0xA90)  = 1;
    M2C_FIELD(sMoveWork, s8 *, 0xA91)  = 1;
    M2C_FIELD(sMoveWork, s32 *, 0xA9C) = 0;
    WifiSetupShare_ClearPackets();
    M2C_FIELD(sMoveWork, s32 *, 0xAB4) = M2C_FIELD(unused, s32 *, 0);
    M2C_FIELD(sMoveWork, s32 *, 0xAB8) = M2C_FIELD(unused, s32 *, 4);
    M2C_FIELD(sMoveWork, s32 *, 0xABC) = M2C_FIELD(unused, s32 *, 8);
    M2C_FIELD(sMoveWork, s32 *, 0xAC0) = M2C_FIELD(unused, s32 *, 0xC);
    M2C_FIELD(sMoveWork, s32 *, 0xAC4) = M2C_FIELD(unused, s32 *, 0x10);
    M2C_FIELD(sMoveWork, s32 *, 0xAC8) = M2C_FIELD(unused, s32 *, 0x14);
    M2C_FIELD(sMoveWork, u8 *, 0xA92)  = (u8) M2C_FIELD(unused, u8 *, 0x18);
    M2C_FIELD(sMoveWork, s8 *, 0xACC)  = 2;
    OS_GetTick();
    DWCi_BACKUPlRead(sMoveWork + 0x64C);
    OS_GetTick();
    M2C_FIELD(sMoveWork, s32 *, 0xAA4) = WifiSetupNet_GetData();
}
