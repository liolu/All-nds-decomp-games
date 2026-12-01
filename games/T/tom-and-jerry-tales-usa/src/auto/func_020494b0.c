#include "m2c.h"
typedef struct {
    u8 pad0[4];
    u16 f4;
    u8 pad1[2];
    u8 f8;
    u8 f9;
} SeqInfo;
extern s32 *func_02048310(s32);
extern s32 func_02048650(s32);
extern SeqInfo *func_0204aee4(s32, s32);
extern s32 func_02049658(s32, s32, s32, s32, SeqInfo *, s32, s32, s32);
s32 func_020494b0(s32 player, s32 prio, s32 vol, s32 ch, s32 arc, s32 seq) {
    s32 *arcInfo;
    s32 file;
    SeqInfo *info;
    arcInfo = func_02048310(arc);
    if (arcInfo == 0) {
        return 0;
    }
    file = func_02048650(arcInfo[0]);
    if (file == 0) {
        return 0;
    }
    info = func_0204aee4(file, seq);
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
    return func_02049658(player, prio, vol, ch, info, file, arc, seq);
}
