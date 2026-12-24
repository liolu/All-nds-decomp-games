/* compiler: 1.2/sp3  */
/* func_02023d54 from atama-de-do-kotencotenco/src/donor/func_02023d54.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef struct {
    u8 pad[0xe8];
    u8 fader[0x110 - 0xe8];
    s32 active : 1;
    s32 playing : 1;
    s32 start : 1;
    s32 autoStop : 1;
    s32 rest : 28;
    s32 f114;
    s32 f118;
    u8 pad2[0x154 - 0x11c];
    s32 vol;
    s32 curVol;
    u8 pad3[0x170 - 0x15c];
} StrmPlayer;
extern StrmPlayer data_021f8f8c[4];
extern s16 data_020e68a0[];
extern void func_020bb400(StrmPlayer *p);
extern s32 func_020b8708(StrmPlayer *p);
extern void func_020bbc84(void *f);
extern s32 func_020bbc9c(void *f);
extern void func_020b8674(StrmPlayer *p, s32 v);
extern s32 func_020bbc6c(void *f);
void func_020bb858(void) {
    s32 i;
    s32 vol;
    s32 v0;
    s32 v1;
    StrmPlayer *p = data_021f8f8c;
    for (i = 0; i < 4; i++, p++) {
        if (!p->active) {
            continue;
        }
        if (p->f114 == 0) {
            func_020bb400(p);
            continue;
        }
        if (p->start && p->f118 != 0) {
            func_020b8708(p);
            p->playing = 1;
            p->start   = 0;
        }
        if (!p->playing) {
            continue;
        }
        func_020bbc84(p->fader);
        v0  = data_020e68a0[p->vol];
        v1  = data_020e68a0[func_020bbc9c(p->fader) >> 8];
        vol = v1 + v0;
        if (vol != p->curVol) {
            func_020b8674(p, vol);
            p->curVol = vol;
        }
        if (p->autoStop && func_020bbc6c(p->fader) != 0) {
            func_020bb400(p);
        }
    }
}
