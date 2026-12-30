/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct InstPos {
    s32 prgNo;
    s32 index;
} InstPos;
typedef struct InstData {
    u8 type;
    u8 unk_01;
    u16 waveNo;
    u16 waveArcNo;
    u8 unk_06[10];
} InstData;
void SND_GetFirstInstDataPos(InstPos *);
s32 SND_GetNextInstData(void *, InstData *, InstPos *);
s32 LoadSingleWave(void *, u16, s32, s32);
s32 LoadSingleWaves(void *waveArc, void *bank, u16 waveArcNo, s32 fileId, s32 heap) {
    InstPos pos;
    InstPos first;
    InstData inst;
    SND_GetFirstInstDataPos(&first);
    pos = first;
    if (bank == 0) {
        return 0;
    }
    if (SND_GetNextInstData(bank, &inst, &pos)) {
        do {
            if (inst.type == 1 && waveArcNo == inst.waveArcNo) {
                if (!LoadSingleWave(waveArc, inst.waveNo, fileId, heap)) {
                    return 0;
                }
            }
        } while (SND_GetNextInstData(bank, &inst, &pos));
    }
    return 1;
}
