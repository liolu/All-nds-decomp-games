/* compiler: 2.0/sp1p5  */
/* func_02023960 from atama-de-do-kotencotenco/src/donor/func_02023960.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef struct {
    u8 pad0[4];
    u16 f4;
    u8 pad1[2];
    u8 f8;
    u8 f9;
} SeqInfo;
extern s32 *func_020271c0(s32);
extern s32 func_02027440(s32);
extern SeqInfo *func_0202883c(s32, s32);
extern s32 func_0202847c(s32, s32, s32, s32, SeqInfo *, s32, s32, s32);
s32 func_020282cc(s32 player, s32 prio, s32 vol, s32 ch, s32 arc, s32 seq) {
    s32 *arcInfo;
    s32 file;
    SeqInfo *info;
    arcInfo = func_020271c0(arc);
    if (arcInfo == 0) {
        return 0;
    }
    file = func_02027440(arcInfo[0]);
    if (file == 0) {
        return 0;
    }
    info = func_0202883c(file, seq);
    if (info == 0) {
        return 0;
    }
    if (ch < 0) {
        ch = info->f8;
    }
    if (vol < 0) {
        vol = info->f4;
    }
    if (prio < 0) {
        prio = info->f9;
    }
    return func_0202847c(player, prio, vol, ch, info, file, arc, seq);
}
