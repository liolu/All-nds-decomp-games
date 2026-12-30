/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct WaveArcInfo {
    u32 fileId : 24;
    u32 flags : 8;
} WaveArcInfo;

s32 NNS_SndArcGetFileAddress(u32, s32);
void *NNS_SndArcGetWaveArcInfo();
s32 LoadWaveArcTable(u32, s32, s32);
s32 LoadWaveArc(u32, s32, s32);

s32 NNSi_SndArcLoadWaveArc(s32 waveArcNo, s32 loadFlag, s32 heap, s32 setAddress, s32 *outData) {
    s32 loadBit;
    s32 waveArcData;
    WaveArcInfo *info;

    info = NNS_SndArcGetWaveArcInfo();
    if (info == NULL) {
        return 5;
    }
    loadBit = loadFlag & 4;
    if (loadBit != 0) {
        if (info->flags & 1) {
            waveArcData = LoadWaveArcTable(info->fileId, heap, setAddress);
        } else {
            waveArcData = LoadWaveArc(info->fileId, heap, setAddress);
        }
        if (waveArcData == 0) {
            return 9;
        }
    } else {
        waveArcData = NNS_SndArcGetFileAddress(info->fileId, loadBit);
    }
    if (outData != NULL) {
        *outData = waveArcData;
    }
    return 0;
}
