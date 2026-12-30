#include "m2c.h"

u16 *WM_ReadMPData(s32, u16);

s32 MBi_CommParentRecvDataPerChild(u16 *, u16);

extern s32 any_recv_bitmap;
extern s32 mbc;

void MBi_CommParentRecvData(s32 cbp) {
    s32 child;
    u16 *data;
    u16 header;
    u16 i;
    u16 aid;

    i = 0;
    do {
        child = (i * 0x5D4) + mbc;
        if (M2C_FIELD(child, u8 *, 0x1D52) != 0) {
            M2C_FIELD(child, s16 *, 0x1D4A) = 0;
        }
        i += 1;
    } while ((u32) i < 0x10U);
    any_recv_bitmap = 0;
    aid             = 1;
    do {
        data = WM_ReadMPData(cbp, aid);
        if ((data != NULL) && (header = *data, (header != 0xFFFF)) && (header != 0)) {
            MBi_CommParentRecvDataPerChild(data, aid);
        }
        aid += 1;
    } while ((u32) aid <= 0xFU);
}
