/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern NetData *sNetData;
void MI_CpuFill8(void *, u8, u32);
u16 MATH_CalcCRC16(void *, void *, u32);
s32 WifiSetupHeap_AllocZeroed(s32, s32);
void DWCi_BACKUPlWritePage(void *, void *, s32);
void DWCi_HEAPlFree_(s32 *);

void WifiSetupNet_SaveSlot(s32 slot) {
    s32 vals[4];
    s32 h;
    u8 b;
    u32 bit;
    s32 on = 0;
    s32 i;
    b   = *((u8 *) sNetData + slot * 0x100 + 0xe7);
    bit = 1 << slot;
    MI_CpuFill8(vals, on, 0x10);
    vals[slot] = 1;
    if (slot <= 2) {
        if (sNetData->flags & bit) {
            on = 1;
        }
        if (b == 0xff && on) {
            sNetData->flags &= ~bit;
            sNetData->flags2 &= ~bit;
            vals[1] = 1;
            vals[0] = 1;
        } else if (b != 0xff && !on) {
            sNetData->flags |= bit;
            sNetData->flags2 |= bit;
            vals[1] = 1;
            vals[0] = 1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (vals[i] != 0) {
            u16 crc = MATH_CalcCRC16((u8 *) sNetData + 0x4f8, (u8 *) sNetData + i * 0x100, 0xfe);
            ((u16 *) ((u8 *) sNetData + 0xfe))[i * 0x80] = crc;
        }
    }
    h = WifiSetupHeap_AllocZeroed(0x100, 0x20);
    DWCi_BACKUPlWritePage(sNetData, vals, h);
    DWCi_HEAPlFree_(&h);
}
