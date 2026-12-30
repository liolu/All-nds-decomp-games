/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

s32 WifiSetupHeap_AllocZeroed(s32, s32);
void MIi_CpuClearFast(s32, void *, s32);
s32 WifiSetupPool_NewWithItems(s32, void *, s32);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
s32 DWCi_OBJl_TaskTransfer(void);
extern u8 *data_ov123_020e4750;

void DWCi_OBJlInit(void) {
    s32 r;
    s32 k;
    s32 off;
    data_ov123_020e4750 = (u8 *) WifiSetupHeap_AllocZeroed(0x80C, 4);
    MIi_CpuClearFast(0x200, data_ov123_020e4750, 0x800);
    k   = 0;
    off = 0;
    do {
        r                                              = WifiSetupPool_NewWithItems(0x40, data_ov123_020e4750 + off, 8);
        *(s32 *) (data_ov123_020e4750 + k * 4 + 0x800) = r;
        k += 1;
        off += 0x400;
    } while (k < 2);
    r                                      = WifiSetupTask_Create(1, (void *) DWCi_OBJl_TaskTransfer, 0, 0xC8);
    *(s32 *) (data_ov123_020e4750 + 0x808) = r;
}
