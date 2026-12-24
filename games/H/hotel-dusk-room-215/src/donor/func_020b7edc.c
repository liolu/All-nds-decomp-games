/* compiler: 1.2/sp3  */
/* func_02021c9c from atama-de-do-kotencotenco/src/donor/func_02021c9c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef struct SndSeqInfo {
    u8 pad0[0x20];
    u8 volume;
} SndSeqInfo;
typedef struct SndPlayer {
    u8 pad0[4];
    SndSeqInfo *seq;
    u8 pad8[0x14];
    u8 fader[0x10];
    u8 status;
    u8 finished;
    u8 pad2e;
    u8 prepared;
    u32 tag;
    u8 pad34[8];
    u8 playerNo;
    u8 pad3d;
    s16 volume;
    u8 vol40;
    u8 vol41;
} SndPlayer;
extern u8 data_021f7c98[];
extern s16 data_020e68a0[];
extern u32 func_020c4f74(void);
extern SndPlayer *func_020b7134(void *, SndPlayer *);
extern s32 func_020c469c(u32);
extern void func_020b7ab8(SndPlayer *);
extern void func_020bbc84(void *);
extern s32 func_020bbc9c(void *);
extern void func_020c4348(s32, s32);
extern s32 func_020bbc6c(void *);
extern void func_020b7bb8(SndPlayer *);
extern void func_020c438c(s32);
void func_020b7edc(void) {
    u32 status;
    SndPlayer *p;
    SndPlayer *next;
    s32 vol;
    s32 a;
    s32 b;
    s32 c;

    status = func_020c4f74();
    for (p = func_020b7134(data_021f7c98, ((void *) 0)); p != ((void *) 0); p = next) {
        next = func_020b7134(data_021f7c98, p);
        if (!p->finished) {
            if (func_020c469c(p->tag)) {
                p->finished = 1;
            }
        }
        if (p->finished && !(status & (1 << p->playerNo))) {
            func_020b7ab8(p);
            continue;
        }
        func_020bbc84(p->fader);
        a   = data_020e68a0[p->vol41];
        b   = data_020e68a0[p->vol40];
        c   = data_020e68a0[p->seq->volume];
        vol = data_020e68a0[func_020bbc9c(p->fader) >> 8];
        vol += c + (b + a);
        if (vol < -0x8000) {
            vol = -0x8000;
        } else if (vol > 0x7fff) {
            vol = 0x7fff;
        }
        if (vol != p->volume) {
            func_020c4348(p->playerNo, vol);
            p->volume = vol;
        }
        if (p->status == 2 && func_020bbc6c(p->fader)) {
            func_020b7bb8(p);
        }
        if (p->prepared) {
            func_020c438c(p->playerNo);
            p->prepared = 0;
        }
    }
}
