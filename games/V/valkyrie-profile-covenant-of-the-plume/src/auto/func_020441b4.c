/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SndOutStrmCallback from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_out.c (license: none), reused by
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
extern void (*data_020b7908)(SndOut *, void *);
extern char data_0209b4f8[];
extern void func_020441b4(int, int, int, u32, int, SndOut *);
void func_020441b4(int type, int b, int c, u32 n, int d, SndOut *o) {
    int hit = 0;
    if (type == 1) {
        o->played += n;
        if (o->filled != 0) {
            if (n > o->filled) {
                n = o->filled;
            }
            o->filled -= n;
            o->i14 += n >> 1;
        }
        if (!(o->flags & 2)) {
            u32 t = o->mark;
            u32 q = o->played;
            if (q > t) {
                if (q - t < 0x80000000) {
                    hit = 1;
                }
            } else {
                if (t - q >= 0x80000000) {
                    hit = 1;
                }
            }
            if (hit) {
                if (data_020b7908 != 0) {
                    data_020b7908(o, data_0209b4f8);
                }
                o->wpos = o->played % 0x1800;
                o->mark = o->played;
            }
        }
    } else {
        o->played += n;
        o->wpos = o->played % 0x1800;
        o->mark = o->played;
    }
    o->space = 0x1800 - o->filled;
}
