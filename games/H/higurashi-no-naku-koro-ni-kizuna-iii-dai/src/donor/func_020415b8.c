/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SndOutStop from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_out.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef struct SndOut SndOut;
struct SndOut {
    u16 flags;
    s16 id;
    u8 *buf;
    int i08;
    u32 played;
    u32 mark;
    u32 i14;
    u16 size;
    u16 wpos;
    u16 filled;
    u16 space;
    u16 u20;
    s16 pan;
    u16 level;
    s16 resample;
    u16 mode;
    s16 prev;
    s16 s2c;
    void (*cb)(int, u8 *, int);
    u8 timer[1];
};
extern void func_0201d538(void *);
extern void func_020415b8(SndOut *);
extern void func_0204161c(SndOut *, u16 *, u16 *);
void func_020415b8(SndOut *o) {
    u16 a, b;
    if (!(o->flags & 8)) {
        return;
    }
    func_0201d538(o->timer);
    o->flags &= ~8;
    func_0204161c(o, &a, &b);
    if (b != 0) {
        o->i14 += (u32) b >> 1;
    }
    o->level = 0;
}
void func_0204161c(SndOut *o, u16 *sp, u16 *fp);
