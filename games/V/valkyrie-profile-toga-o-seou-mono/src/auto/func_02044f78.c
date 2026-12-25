/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204aab0 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_out.c (license: none), reused by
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
extern void func_0202a124(void *, int, int);
void func_02044f78(SndOut *o, int v) {
    int r;
    if (v == 0) {
        r = 0x40;
    } else if (v == -15) {
        r = 0;
    } else if (v == 15) {
        r = 0x7f;
    } else {
        r = ((v + 15) << 7) / 30;
    }
    o->u20 = r;
    func_0202a124(o->timer, 0, r);
}
