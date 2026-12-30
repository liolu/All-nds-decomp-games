/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov114_state.h"

extern s32 sSaveSelectSlotBlocks[];
s32 CARDi_RequestStreamCommand(u32, void *, s32, s32, s32, s32, s32, s32, s32);
void MIi_CpuClear16(u32, void *, u32);
void MIi_CpuCopy16(void *, void *, u32);
u8 SaveSelect_ChecksumSaveHeader(void *);

s32 SaveSelect_ReadSlotHeaders(void) {
    SaveSlotHeader hd;
    SaveSlotHeader clr;
    s32 i;
    SaveSlotHeader *ph;

    for (i = 0; i < 3; i++) {
        MIi_CpuClear16(0, &sSaveSelectSlotHeaders[i], 0x10);
        sSaveSelectSlotBlocks[i] = -1;
    }
    MIi_CpuClear16(0, &clr, 0x10);
    clr.version   = 2;
    clr.unk_8_24  = 0;
    clr.slotIndex = 3;
    ph            = &hd;
    for (i = 0; i < 0x18000U; i += 0x8000) {
        if (CARDi_RequestStreamCommand(i, ph, 0x10, 0, 0, 0, 6, 1, 0) == 1) {
            if (hd.magic == 0x204D6F48) {
                if (hd.version == 2 && hd.unk_8_24 == 0) {
                    if (hd.slotIndex <= 2) {
                        if (sSaveSelectSlotHeaders[hd.slotIndex].magic == 0 &&
                            SaveSelect_ChecksumSaveHeader(ph) == hd.headerChecksum) {
                            MIi_CpuCopy16(ph, &sSaveSelectSlotHeaders[hd.slotIndex], 0x10);
                            sSaveSelectSlotBlocks[hd.slotIndex] = i;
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
