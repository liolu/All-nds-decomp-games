/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct WaveArchive {
    u8 unk_00[8];
    u32 fileSize;
    u8 unk_0C[0x2C];
    s32 waveCount;
    u32 waveTable[1];
} WaveArchive;

extern u8 SingleWaveDisposeCallback;
s32 SND_GetWaveDataAddress(WaveArchive *, u32);
s32 SND_GetWaveDataCount(WaveArchive *);
s32 NNS_SndHeapAlloc(s32, s32, void *, WaveArchive *, u32);
s32 NNS_SndArcReadFile(s32, s32, s32, s32);
void DC_StoreRange(s32, s32);
void SND_SetWaveDataAddress(WaveArchive *, u32, s32);

s32 LoadSingleWave(WaveArchive *waveArc, u32 waveNo, s32 fileId, s32 heap) {
    s32 length;
    s32 offset;
    s32 buffer;
    u32 count;
    u32 *entry;
    if (SND_GetWaveDataAddress(waveArc, waveNo) != 0) {
        return 1;
    }
    count  = SND_GetWaveDataCount(waveArc);
    entry  = (u32 *) ((u8 *) waveArc + (waveArc->waveCount + waveNo) * 4);
    offset = entry[0x3C / 4];
    length = ((waveNo < count - 1) ? entry[0x40 / 4] : waveArc->fileSize) - offset;
    if (heap == 0) {
        return 0;
    }
    buffer = NNS_SndHeapAlloc(heap, length + 0x20, &SingleWaveDisposeCallback, waveArc, waveNo);
    if (buffer == 0) {
        return 0;
    }
    if (length != NNS_SndArcReadFile(fileId, buffer, length, offset)) {
        return 0;
    }
    DC_StoreRange(buffer, length);
    SND_SetWaveDataAddress(waveArc, waveNo, buffer);
    return 1;
}
