/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u8 pad_0[0x448];
    u8 *tileData[2];
    u8 pad_450[2];
    s8 loadedRows[2][64];
} BgStreamWork;

extern u8 sEventBgStreamState[];
extern BgStreamWork sEventWork;

u8 *G2_GetBG3CharPtr(void);
u8 *G2S_GetBG3CharPtr(void);
void MIi_CpuCopy32(void *, void *, s32);

void Event_StreamScrollingBg(s32 screenNo, s32 scrollX, s32 scrollY) {
    s32 unused2;
    s32 end;
    s32 unused;
    s32 i;
    s8 *base;
    s32 slot;
    s32 columnEnd;
    s32 tile;
    s8 *entry;

    scrollX = scrollX % 512;
    scrollY = scrollY % 384;
    if (screenNo == 0) {
        *(volatile u32 *) REG_BG3OFS_ADDR = (scrollX & 0x1FF) | (0x01FF0000 & (scrollY << 0x10));
    } else {
        *(volatile u32 *) REG_DB_BG3OFS_ADDR = (scrollX & 0x1FF) | (0x01FF0000 & (scrollY << 0x10));
    }
    if (sEventBgStreamState[screenNo] == 0) {
        i   = scrollY >> 3;
        end = i + 0x19;
        if (end <= (scrollY >> 3)) {
            return;
        }
        do {
            slot = i % 25;
            tile = i % 64;
            if (tile != sEventWork.loadedRows[screenNo][slot]) {
                if (screenNo == 0) {
                    MIi_CpuCopy32(sEventWork.tileData[0] + (tile << 11), G2_GetBG3CharPtr() + (slot << 11), 0x800);
                } else {
                    MIi_CpuCopy32(sEventWork.tileData[1] + (tile << 11), G2S_GetBG3CharPtr() + (slot << 11), 0x800);
                }
                sEventWork.loadedRows[screenNo][slot] = tile;
            }
            i++;
        } while (i < end);
        return;
    }
    i         = scrollX >> 3;
    columnEnd = i + 0x21;
    if (columnEnd <= (scrollX >> 3)) {
        return;
    }
    base = (s8 *) &sEventWork + (screenNo << 6);
    do {
        slot  = i % 33;
        tile  = i % 64;
        entry = base + slot;
        if (tile != entry[0x452]) {
            if (screenNo == 0) {
                MIi_CpuCopy32(tile * 0x640 + sEventWork.tileData[0], slot * 0x640 + G2_GetBG3CharPtr(), 0x640);
            } else {
                MIi_CpuCopy32(tile * 0x640 + sEventWork.tileData[1], slot * 0x640 + G2S_GetBG3CharPtr(), 0x640);
            }
            entry[0x452] = tile;
        }
        i++;
    } while (i < columnEnd);
}
