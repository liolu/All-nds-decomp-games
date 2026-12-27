/* compiler: 2.0/sp1p5  */
/* func_020ca81c from harvest-moon-ds/src/auto/func_020ca81c.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 v4(s32);
    virtual void d5();
    virtual s32 v6(s32);
};
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
extern "C" {
extern void func_0203c204(Strm *);
extern void func_0203c250(Strm *, void *);
extern void func_0203c28c(Strm *);
extern void func_0203c330(Strm *, u32, void *);
extern void func_0203c378(Strm *, s32, s32);
extern void func_0201b39c(void *, u32);
extern u8 data_020cf880[];
void func_020433c0(VB *arg0, s32 arg1, u32 arg2, void *arg3) {
    Strm s;
    u32 n;
    s.vt = data_020cf880;
    func_0203c204(&s);
    func_0203c250(&s, (s8 *) arg0 + 4);
    func_0203c378(&s, arg0->v6(arg1), 0);
    n = arg0->v4(arg1);
    if (arg2 <= n) {
        n = arg2;
    }
    func_0203c330(&s, n, arg3);
    func_0201b39c(arg3, n);
    s.vt = data_020cf880;
    func_0203c28c(&s);
}
}
