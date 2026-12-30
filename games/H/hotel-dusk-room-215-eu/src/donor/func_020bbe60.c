/* compiler: 1.2/sp3  */
/* func_020234c4 from atama-de-do-kotencotenco/src/donor/func_020234c4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u32 fileId;
    u16 waveArc[4];
} BankInfo;
typedef struct {
    u32 fileId : 24;
    u32 flags : 8;
} WaveArcInfo;
extern const BankInfo *func_020bb074(s32 bankNo);
extern const WaveArcInfo *func_020bb010(s32 waveArcNo);
extern void *func_020bad94(u32 fileId);
extern void *func_020bbbbc(u32 fileId, void *heap, s32 b);
extern s32 func_020bbdc4(s32 waveArcNo, u32 flag, void *heap, s32 b, void **out);
extern s32 func_020bb70c(void *waveArc, void *bank, s32 i, u32 fileId, void *heap);
extern void func_020c7534(void *bank, s32 i, void *waveArc);
s32 func_020bbe60(s32 bankNo, u32 flag, void *heap, s32 b, void **out) {
    const BankInfo *info;
    void *bank;
    const WaveArcInfo *wa;
    void *waveArc;
    s32 i;
    s32 result;

    info = func_020bb074(bankNo);
    if (info == ((void *) 0)) {
        return 4;
    }
    if (flag & 2) {
        bank = func_020bbbbc(info->fileId, heap, b);
        if (bank == ((void *) 0)) {
            return 8;
        }
    } else {
        bank = func_020bad94(info->fileId);
    }
    for (i = 0; i < 4; i++) {
        if (info->waveArc[i] == 0xFFFF) {
            continue;
        }
        wa = func_020bb010(info->waveArc[i]);
        if (wa == ((void *) 0)) {
            return 5;
        }
        result = func_020bbdc4(info->waveArc[i], flag, heap, b, &waveArc);
        if (result != 0) {
            return result;
        }
        if ((wa->flags & 1) && (flag & 4)) {
            if (func_020bb70c(waveArc, bank, i, wa->fileId, heap) == 0) {
                return 9;
            }
        }
        if (bank != ((void *) 0) && waveArc != ((void *) 0)) {
            func_020c7534(bank, i, waveArc);
        }
    }
    if (out != ((void *) 0)) {
        *out = bank;
    }
    return 0;
}
