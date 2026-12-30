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
extern u8 data_021f8158[];
extern s16 data_020e79f0[];
extern u32 func_020c4968(void);
extern SndPlayer *func_020b8b20(void *, SndPlayer *);
extern s32 func_020c46bc(u32);
extern void func_020b9940(SndPlayer *);
extern void func_020bc8d4(void *);
extern s32 func_020bc8a0(void *);
extern void func_020c3ee0(s32, s32);
extern s32 func_020bc8ec(void *);
extern void func_020b98a0(SndPlayer *);
extern void func_020c3ea0(s32);
void func_020b9494(void) {
    u32 status;
    SndPlayer *p;
    SndPlayer *next;
    s32 vol;
    s32 a;
    s32 b;
    s32 c;

    status = func_020c4968();
    for (p = func_020b8b20(data_021f8158, ((void *) 0)); p != ((void *) 0); p = next) {
        next = func_020b8b20(data_021f8158, p);
        if (!p->finished) {
            if (func_020c46bc(p->tag)) {
                p->finished = 1;
            }
        }
        if (p->finished && !(status & (1 << p->playerNo))) {
            func_020b9940(p);
            continue;
        }
        func_020bc8d4(p->fader);
        a   = data_020e79f0[p->vol41];
        b   = data_020e79f0[p->vol40];
        c   = data_020e79f0[p->seq->volume];
        vol = data_020e79f0[func_020bc8a0(p->fader) >> 8];
        vol += c + (b + a);
        if (vol < -0x8000) {
            vol = -0x8000;
        } else if (vol > 0x7fff) {
            vol = 0x7fff;
        }
        if (vol != p->volume) {
            func_020c3ee0(p->playerNo, vol);
            p->volume = vol;
        }
        if (p->status == 2 && func_020bc8ec(p->fader)) {
            func_020b98a0(p);
        }
        if (p->prepared) {
            func_020c3ea0(p->playerNo);
            p->prepared = 0;
        }
    }
}
