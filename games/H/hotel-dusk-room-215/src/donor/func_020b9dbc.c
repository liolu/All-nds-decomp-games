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
extern const BankInfo *func_020b8fd0(s32 bankNo);
extern const WaveArcInfo *func_020b8f6c(s32 waveArcNo);
extern void *func_020b8cf0(u32 fileId);
extern void *func_020b9b18(u32 fileId, void *heap, s32 b);
extern s32 func_020b9d20(s32 waveArcNo, u32 flag, void *heap, s32 b, void **out);
extern s32 func_020b9668(void *waveArc, void *bank, s32 i, u32 fileId, void *heap);
extern void func_020c538c(void *bank, s32 i, void *waveArc);
s32 func_020b9dbc(s32 bankNo, u32 flag, void *heap, s32 b, void **out) {
    const BankInfo *info;
    void *bank;
    const WaveArcInfo *wa;
    void *waveArc;
    s32 i;
    s32 result;

    info = func_020b8fd0(bankNo);
    if (info == ((void *) 0)) {
        return 4;
    }
    if (flag & 2) {
        bank = func_020b9b18(info->fileId, heap, b);
        if (bank == ((void *) 0)) {
            return 8;
        }
    } else {
        bank = func_020b8cf0(info->fileId);
    }
    for (i = 0; i < 4; i++) {
        if (info->waveArc[i] == 0xFFFF) {
            continue;
        }
        wa = func_020b8f6c(info->waveArc[i]);
        if (wa == ((void *) 0)) {
            return 5;
        }
        result = func_020b9d20(info->waveArc[i], flag, heap, b, &waveArc);
        if (result != 0) {
            return result;
        }
        if ((wa->flags & 1) && (flag & 4)) {
            if (func_020b9668(waveArc, bank, i, wa->fileId, heap) == 0) {
                return 9;
            }
        }
        if (bank != ((void *) 0) && waveArc != ((void *) 0)) {
            func_020c538c(bank, i, waveArc);
        }
    }
    if (out != ((void *) 0)) {
        *out = bank;
    }
    return 0;
}
