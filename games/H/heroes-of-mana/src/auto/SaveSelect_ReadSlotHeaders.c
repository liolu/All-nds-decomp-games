/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 magic;
    u32 b : 8;
    u32 br : 24;
    u32 f0 : 24;
    u32 f24 : 1;
    u32 idx : 2;
    u32 rest : 5;
    u32 s0 : 16;
    u32 sum : 8;
    u32 s1 : 8;
} H;

extern s32 data_ov114_020e610c[];
extern H data_ov114_020e6118[];
s32 CARDi_RequestStreamCommand(u32, void *, s32, s32, s32, s32, s32, s32, s32);
void MIi_CpuClear16(u32, void *, u32);
void MIi_CpuCopy16(void *, void *, u32);
u8 SaveSelect_ChecksumSaveHeader(void *);

s32 SaveSelect_ReadSlotHeaders(void) {
    H hd;
    H clr;
    s32 i;
    H *ph;

    for (i = 0; i < 3; i++) {
        MIi_CpuClear16(0, &data_ov114_020e6118[i], 0x10);
        data_ov114_020e610c[i] = -1;
    }
    MIi_CpuClear16(0, &clr, 0x10);
    clr.b   = 2;
    clr.f24 = 0;
    clr.idx = 3;
    ph      = &hd;
    for (i = 0; i < 0x18000U; i += 0x8000) {
        if (CARDi_RequestStreamCommand(i, ph, 0x10, 0, 0, 0, 6, 1, 0) == 1) {
            if (hd.magic == 0x204D6F48) {
                if (hd.b == 2 && hd.f24 == 0) {
                    if (hd.idx <= 2) {
                        if (data_ov114_020e6118[hd.idx].magic == 0 && SaveSelect_ChecksumSaveHeader(ph) == hd.sum) {
                            MIi_CpuCopy16(ph, &data_ov114_020e6118[hd.idx], 0x10);
                            data_ov114_020e610c[hd.idx] = i;
                        } else if (CARDi_RequestStreamCommand((u32) &clr, (void *) i, 0x10, 0, 0, 0, 7, 0xA, 2) == 0) {
                            return 0;
                        }
                    }
                } else if (CARDi_RequestStreamCommand((u32) &clr, (void *) i, 0x10, 0, 0, 0, 7, 0xA, 2) == 0) {
                    return 0;
                }
            } else if (hd.magic != 0) {
                if (CARDi_RequestStreamCommand((u32) &clr, (void *) i, 0x10, 0, 0, 0, 7, 0xA, 2) == 0) {
                    return 0;
                }
            }
        } else {
            return 0;
        }
    }
    return 1;
}
