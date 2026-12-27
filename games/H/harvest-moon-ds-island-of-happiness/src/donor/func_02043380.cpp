/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* func_020ca7dc from harvest-moon-ds/src/auto/func_020ca7dc.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern "C" u8 data_020cfb14[];
struct V {
    s32 a, b;
};
struct O {
    void *vt;
    V v;
};
extern "C" {
extern V func_0203c1b8(s32);
O *func_02043380(O *s, s32 n) {
    s->vt      = data_020cfb14;
    const V &r = func_0203c1b8(n);
    s32 x = r.a, y = r.b;
    s->v.a = x;
    s->v.b = y;
    return s;
}
}
