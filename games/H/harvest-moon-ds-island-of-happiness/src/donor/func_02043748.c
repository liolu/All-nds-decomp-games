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
extern void func_0203c204(Strm *);
extern void func_0203c250(Strm *, void *);
extern void func_0203c28c(Strm *);
extern void func_0203c330(Strm *, s32, s32 *);
extern void func_0203c378(Strm *, s32, s32);
extern void func_0201b39c(s32 *, s32);
extern u8 data_020cf880[];
s32 func_02043748(s8 *arg0, s32 arg1) {
    s32 v;
    Strm s;
    s32 r;
    s.vt = data_020cf880;
    func_0203c204(&s);
    func_0203c250(&s, arg0 + 4);
    func_0203c378(&s, (arg1 + 1) * 4, 0);
    func_0203c330(&s, 4, &v);
    func_0201b39c(&v, 4);
    r    = v;
    s.vt = data_020cf880;
    func_0203c28c(&s);
    return r;
}
