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
extern u8 data_021f7d18[];
extern s16 data_020e6a7c[];
extern u32 func_020c5260(void);
extern SndPlayer *func_020b7420(void *, SndPlayer *);
extern s32 func_020c4988(u32);
extern void func_020b7da4(SndPlayer *);
extern void func_020bbf70(void *);
extern s32 func_020bbf88(void *);
extern void func_020c4634(s32, s32);
extern s32 func_020bbf58(void *);
extern void func_020b7ea4(SndPlayer *);
extern void func_020c4678(s32);
void func_020b81c8(void) {
    u32 status;
    SndPlayer *p;
    SndPlayer *next;
    s32 vol;
    s32 a;
    s32 b;
    s32 c;

    status = func_020c5260();
    for (p = func_020b7420(data_021f7d18, ((void *) 0)); p != ((void *) 0); p = next) {
        next = func_020b7420(data_021f7d18, p);
        if (!p->finished) {
            if (func_020c4988(p->tag)) {
                p->finished = 1;
            }
        }
        if (p->finished && !(status & (1 << p->playerNo))) {
            func_020b7da4(p);
            continue;
        }
        func_020bbf70(p->fader);
        a   = data_020e6a7c[p->vol41];
        b   = data_020e6a7c[p->vol40];
        c   = data_020e6a7c[p->seq->volume];
        vol = data_020e6a7c[func_020bbf88(p->fader) >> 8];
        vol += c + (b + a);
        if (vol < -0x8000) {
            vol = -0x8000;
        } else if (vol > 0x7fff) {
            vol = 0x7fff;
        }
        if (vol != p->volume) {
            func_020c4634(p->playerNo, vol);
            p->volume = vol;
        }
        if (p->status == 2 && func_020bbf58(p->fader)) {
            func_020b7ea4(p);
        }
        if (p->prepared) {
            func_020c4678(p->playerNo);
            p->prepared = 0;
        }
    }
}
