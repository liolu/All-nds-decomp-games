/* compiler: 2.0/sp1p5  */
/* func_02018fe0 from harvest-moon-ds-cute/src/auto/func_02018fe0.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
struct O {
    u8 p[0x4154];
    s32 pageB;
    s32 pageA;
};
extern "C" {
extern s32 func_0201de74(s32 *, const void *, const void *);
extern u8 data_0218b178[], data_0218b158[], data_0218b170[], data_0218b164[];
s32 func_02019fb4(O *o, s32 id) {
    switch (id) {
        case 0:
            return 3;
        case 1:
            return 4;
        case 2:
            return 5;
    }
    if (func_0201de74(&id, data_0218b178, data_0218b158)) {
        s32 p, lo, hi, v;
        p  = o->pageA;
        v  = id - 3;
        hi = (p + 1) * 0x12;
        lo = p * 0x12;
        if (v >= lo && v < hi) {
            return v - lo + 6;
        }
    } else if (func_0201de74(&id, data_0218b170, data_0218b164)) {
        s32 p, lo, hi, v;
        p  = o->pageB;
        v  = id - 0x39;
        hi = (p + 1) * 0x12;
        lo = p * 0x12;
        if (v >= lo && v < hi) {
            return v - lo + 0x18;
        }
    }
    return -1;
}
}
