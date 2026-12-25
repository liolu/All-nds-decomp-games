/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02049e08 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_out.c (license: none), reused by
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
extern void func_02044410(SndOut *);
extern int func_020440fc(SndOut *);
int func_020440fc(SndOut *o);
int func_020442d0(SndOut *o, int rate) {
    if (o == 0) {
        return 0;
    }
    if (o->resample != 0) {
        if (rate == 0xffb) {
            o->mode = 1;
            rate    = 0xffb << 3;
        } else if (rate == 0xffb * 2) {
            o->mode = 2;
            rate    = 0xffb << 3;
        } else if (rate == 0x2ff1) {
            o->mode = 3;
            rate    = 0xffb << 3;
        } else if (rate == 0xffb * 4) {
            o->mode = 4;
            rate    = 0xffb << 3;
        } else if (rate == 0x4fe7) {
            o->mode = 5;
            rate    = 0xffb << 3;
        } else if (rate == 0x2ff1 * 2) {
            o->mode = 6;
            rate    = 0xffb << 3;
        } else {
            o->mode = 8;
        }
    } else {
        o->mode = 8;
    }
    o->i08 = (int) (0.5f + 523655.0f / (float) rate);
    if (o->flags & 8) {
        func_02044410(o);
        func_020440fc(o);
    }
    return rate;
}
void func_02044410(SndOut *o);
