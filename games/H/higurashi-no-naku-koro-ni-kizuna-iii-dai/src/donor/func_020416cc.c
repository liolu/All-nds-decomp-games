/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204a05c from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_snd_out.c (license: none), reused by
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
extern u16 func_02041938(SndOut *, u16 *, u16 *);
u16 func_020416cc(SndOut *o, u32 n, u16 *out) {
    u16 a, b;
    u16 first;
    u16 m;
    u16 cnt;
    u16 unit;
    if (n == 0) {
        *out = 0;
        return 0;
    }
    func_02041938(o, &a, &b);
    first = a;
    if (first == 0) {
        *out = 0;
        return 0;
    }
    m = n;
    if (m > 0xc00) {
        m = 0xc00;
    }
    if (m > first) {
        m = first;
    }
    if (o->mode != 8) {
        if (o->mode == 5) {
            if (m < 10) {
                *out = 0;
                return m;
            }
            m    = (m / 10) * 10;
            unit = 0;
            cnt  = (m / o->mode) << 3;
        } else if (o->mode == 3 || o->mode == 6) {
            if (m < 6) {
                *out = 0;
                return m;
            }
            m    = (m / 6) * 6;
            unit = 0;
            cnt  = (m / o->mode) << 3;
        } else {
            unit = 8 / o->mode;
            cnt  = m * unit;
        }
    } else {
        cnt  = m;
        unit = 1;
    }
    if (cnt > first) {
        if (o->mode == 3 || o->mode == 5 || o->mode == 6) {
            m    = (o->mode * first) / 8;
            *out = (m / o->mode) << 3;
        } else {
            m    = m - (cnt - first) / unit;
            *out = m * unit;
        }
    } else {
        *out = cnt;
    }
    return m;
}
u16 func_02041938(SndOut *o, u16 *first, u16 *second);
