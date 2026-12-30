/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 *NNS_SndArcGetFileAddress();
void NNS_SndArcSetFileAddress(s32, u8 *);
u8 *NNS_SndHeapAlloc(s32, s32, s32 *, s32, s32);
void DC_StoreRange(u8 *, s32);
void MI_CpuCopy8(u8 *, u8 *, s32);
void MI_CpuFill8(u8 *, s32, s32);
s32 NNS_SndArcReadFile(s32, void *, s32, s32);
s32 NNS_SndArcGetCurrent();
extern s32 WaveArcTableDisposeCallback;
extern M2C_UNK sWaveArcHeader;

u8 *LoadWaveArcTable(s32 fileId, s32 heap, s32 setAddress) {
    u8 *waveArc;
    s32 allocSize;
    s32 tableSize;
    s32 arc;
    s32 rd;
    u8 *waveTable;
    waveArc = NNS_SndArcGetFileAddress();
    if (waveArc == NULL) {
        if (NNS_SndArcReadFile(fileId, &sWaveArcHeader, 0x3C, 0) != 0x3C) {
            return NULL;
        }
        tableSize = M2C_FIELD(&sWaveArcHeader, s32 *, 0x38) * 4;
        allocSize = (tableSize * 2) + 0x3C;
        if (heap == 0) {
            return NULL;
        }
        if (setAddress == 0) {
            arc = 0;
        } else {
            arc = NNS_SndArcGetCurrent();
        }
        waveArc = NNS_SndHeapAlloc(heap, allocSize + 0x20, &WaveArcTableDisposeCallback, arc, fileId);
        if (waveArc == NULL) {
            return NULL;
        }
        rd = NNS_SndArcReadFile(fileId, waveArc, tableSize + 0x3C, 0);
        if (rd != tableSize + 0x3C) {
            return NULL;
        }
        waveTable = waveArc + 0x3C;
        MI_CpuCopy8(waveTable, waveTable + (M2C_FIELD(waveArc, s32 *, 0x38) * 4), tableSize);
        MI_CpuFill8(waveArc + 0x3C, 0, tableSize);
        DC_StoreRange(waveArc, allocSize);
        if (setAddress != 0) {
            NNS_SndArcSetFileAddress(fileId, waveArc);
        }
    }
    return waveArc;
}
