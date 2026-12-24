/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndArcLoadWaveArc from blue-dragon-awakened-shadow/src/auto/NNSi_SndArcLoadWaveArc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndWaveArcInfo {
    u32 fileId : 24;
    u32 flags : 8;
} UnkSndWaveArcInfo;
extern void *func_0201de84(int index);
extern void *func_0201e14c(u32 fileId);
extern int func_0201e7f0(int waveArcNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0201ea60(u32 fileId, void *heap, BOOL addToArc);
extern void *func_0201eacc(u32 fileId, void *heap, BOOL addToArc);
int func_0201e7f0(int waveArcNo, u32 flags, void *heap, BOOL addToArc, void **pData) {
    UnkSndWaveArcInfo *info = func_0201de84(waveArcNo);
    void *data;

    if (info == 0) {
        return 5;
    }

    if (flags & 4) {
        if (info->flags & 1) {
            data = func_0201eacc(info->fileId, heap, addToArc);
        } else {
            data = func_0201ea60(info->fileId, heap, addToArc);
        }
        if (data == 0) {
            return 9;
        }
    } else {
        data = func_0201e14c(info->fileId);
    }

    if (pData != 0) {
        *pData = data;
    }
    return 0;
}
extern void *func_0201ea60(u32 fileId, void *heap, BOOL addToArc);
extern void *func_0201eacc(u32 fileId, void *heap, BOOL addToArc);
