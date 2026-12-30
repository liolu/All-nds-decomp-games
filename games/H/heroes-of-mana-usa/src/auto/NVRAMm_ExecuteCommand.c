/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 PXI_SendWordByFifo(s32, u32, u32);
extern u64 OS_GetTick(void);
extern void DC_InvalidateRange(void *, s32);
extern void WaitByLoop(s32);
extern u64 _ll_udiv(u64, u64);

extern u8 data_ov123_020e2060[];
extern s32 data_ov123_020e2030;
extern u16 data_ov123_020e202c;

s32 NVRAMm_ExecuteCommand(u32 mode, u32 a, u32 b, u32 c) {
    u32 addr = (u32) data_ov123_020e2060;
    s32 ok   = 0;
    u64 start;
    s32 res;

    for (;;) {
        if (ok == 0) {
            data_ov123_020e2030 = 0;
            switch (mode) {
                case 1:
                    if (PXI_SendWordByFifo(4, ((a >> 16) & 0xFF) | 0x2002300, 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, (a & 0xFFFF) | 0x10000, 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, 0x20000, 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, (b & 0xFFFF) | 0x30000, 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, (c >> 16) | 0x40000, 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, (c & 0xFFFF) | 0x1050000, 0) < 0) {
                        res = 0;
                    } else {
                        res = 1;
                    }
                    ok = res;
                    break;
                case 2:
                    if (PXI_SendWordByFifo(4, 0x3002000, 0) >= 0) {
                        res = 1;
                    } else {
                        res = 0;
                    }
                    ok = res;
                    break;
                case 3:
                    if (PXI_SendWordByFifo(4, ((a >> 16) & 0xFF) | 0x2002500, 0) < 0) {
                        ok = 0;
                    } else if (PXI_SendWordByFifo(4, (a & 0xFFFF) | 0x10000, 0) < 0) {
                        ok = 0;
                    } else if (PXI_SendWordByFifo(4, b | 0x20000, 0) < 0) {
                        ok = 0;
                    } else if (PXI_SendWordByFifo(4, (c >> 16) | 0x30000, 0) < 0) {
                        ok = 0;
                    } else if (PXI_SendWordByFifo(4, (c & 0xFFFF) | 0x1040000, 0) < 0) {
                        ok = 0;
                    } else {
                        ok = 1;
                    }
                    start = OS_GetTick();
                    break;
                case 4:
                case 5:
                    if (PXI_SendWordByFifo(4, 0x2002200 | (addr >> 24), 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, ((addr >> 8) & 0xFFFF) | 0x10000, 0) < 0) {
                        res = 0;
                    } else if (PXI_SendWordByFifo(4, ((addr << 8) & 0xFF00) | 0x1020000, 0) < 0) {
                        res = 0;
                    } else {
                        res = 1;
                    }
                    ok = res;
                    break;
                case 6:
                    if (PXI_SendWordByFifo(4, 0x3002D00, 0) >= 0) {
                        res = 1;
                    } else {
                        res = 0;
                    }
                    ok = res;
                    break;
                case 7:
                    if (PXI_SendWordByFifo(4, 0x3002100, 0) >= 0) {
                        res = 1;
                    } else {
                        res = 0;
                    }
                    ok = res;
                    break;
            }
        } else if (data_ov123_020e2030 == 1) {
            ok = 0;
            if (data_ov123_020e202c != 0) {
                goto done;
            }
            switch (mode) {
                case 1:
                    return 1;
                case 2:
                    mode = 4;
                    break;
                case 3:
                    mode = 5;
                    break;
                case 4:
                case 5:
                    DC_InvalidateRange(data_ov123_020e2060, 1);
                    if (mode == 4) {
                        if ((data_ov123_020e2060[0] & 2) != 0) {
                            mode = 3;
                        } else {
                            return 0;
                        }
                    } else {
                        if ((data_ov123_020e2060[0] & 1) == 0) {
                            return 1;
                        }
                        if ((data_ov123_020e2060[0] & 0x20) != 0 || ((u64) ((OS_GetTick() - start) << 6) / 0x82EA) > 0xFA0) {
                            mode = 6;
                        } else {
                            WaitByLoop(0x4000);
                        }
                    }
                    break;
                case 6:
                    return ok;
                case 7:
                    return 1;
            }
        }
    }
done:
    return ok;
}
