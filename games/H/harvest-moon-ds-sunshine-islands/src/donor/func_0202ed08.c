/* compiler: 2.0/sp1p5  */
/* func_020cabb4 from harvest-moon-ds/src/auto/func_020cabb4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
extern void func_02028ad8(Strm *);
extern void func_02028b24(Strm *, void *);
extern void func_02028b60(Strm *);
extern void func_02028c04(Strm *, s32, s32 *);
extern void func_02028c4c(Strm *, s32, s32);
extern void func_020174e8(s32 *, s32);
extern u8 data_020bc37c[];
s32 func_0202ed08(s8 *arg0, s32 arg1) {
    s32 v;
    Strm s;
    s32 r;
    s.vt = data_020bc37c;
    func_02028ad8(&s);
    func_02028b24(&s, arg0 + 4);
    func_02028c4c(&s, (arg1 + 1) * 4, 0);
    func_02028c04(&s, 4, &v);
    func_020174e8(&v, 4);
    r    = v;
    s.vt = data_020bc37c;
    func_02028b60(&s);
    return r;
}
