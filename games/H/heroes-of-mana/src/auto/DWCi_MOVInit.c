/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_GetTick();                            /* extern */
M2C_UNK DWCi_BACKUPlRead(void *);                /* extern */
s32 WifiSetupNet_GetData();                          /* extern */
M2C_UNK DWCi_MOV_MBP_MemInit(void *);                /* extern */
M2C_UNK WifiSetupShare_ClearPackets();                      /* extern */
extern void *data_ov123_020e470c;

void DWCi_MOVInit(void *arg0, void *arg1) {
    data_ov123_020e470c = arg0;
    DWCi_MOV_MBP_MemInit(arg0 + 0xB00);
    M2C_FIELD(data_ov123_020e470c, s16 *, 0x648) = 0;
    M2C_FIELD(data_ov123_020e470c, s16 *, 0x64A) = 0;
    M2C_FIELD(data_ov123_020e470c, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov123_020e470c, s8 *, 0xA91)  = 1;
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xA9C) = 0;
    WifiSetupShare_ClearPackets();
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xAB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xAB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xABC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xAC0) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xAC4) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xAC8) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(data_ov123_020e470c, u8 *, 0xA92)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(data_ov123_020e470c, s8 *, 0xACC)  = 2;
    OS_GetTick();
    DWCi_BACKUPlRead(data_ov123_020e470c + 0x64C);
    OS_GetTick();
    M2C_FIELD(data_ov123_020e470c, s32 *, 0xAA4) = WifiSetupNet_GetData();
}
