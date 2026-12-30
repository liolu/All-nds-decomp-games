/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 fileId;
    u16 waveArc[4];
} BankInfo;

typedef struct {
    u32 fileId : 24;
    u32 flags : 8;
} WaveArcInfo;

const BankInfo *NNS_SndArcGetBankInfo(s32 bankNo);
const WaveArcInfo *NNS_SndArcGetWaveArcInfo(s32 waveArcNo);
void *NNS_SndArcGetFileAddress(u32 fileId);
void *LoadBank(u32 fileId, void *heap, s32 b);
s32 NNSi_SndArcLoadWaveArc(s32 waveArcNo, u32 flag, void *heap, s32 b, void **out);
s32 LoadSingleWaves(void *waveArc, void *bank, s32 i, u32 fileId, void *heap);
void SND_AssignWaveArc(void *bank, s32 i, void *waveArc);

s32 NNSi_SndArcLoadBank(s32 bankNo, u32 flag, void *heap, s32 b, void **out) {
    const BankInfo *info;
    void *bank;
    const WaveArcInfo *wa;
    void *waveArc;
    s32 i;
    s32 result;

    info = NNS_SndArcGetBankInfo(bankNo);
    if (info == NULL) {
        return 4;
    }
    if (flag & 2) {
        bank = LoadBank(info->fileId, heap, b);
        if (bank == NULL) {
            return 8;
        }
    } else {
        bank = NNS_SndArcGetFileAddress(info->fileId);
    }
    for (i = 0; i < 4; i++) {
        if (info->waveArc[i] == 0xFFFF) {
            continue;
        }
        wa = NNS_SndArcGetWaveArcInfo(info->waveArc[i]);
        if (wa == NULL) {
            return 5;
        }
        result = NNSi_SndArcLoadWaveArc(info->waveArc[i], flag, heap, b, &waveArc);
        if (result != 0) {
            return result;
        }
        if ((wa->flags & 1) && (flag & 4)) {
            if (LoadSingleWaves(waveArc, bank, i, wa->fileId, heap) == 0) {
                return 9;
            }
        }
        if (bank != NULL && waveArc != NULL) {
            SND_AssignWaveArc(bank, i, waveArc);
        }
    }
    if (out != NULL) {
        *out = bank;
    }
    return 0;
}
