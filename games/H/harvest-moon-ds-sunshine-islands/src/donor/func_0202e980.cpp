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
extern void func_02028ad8(Strm *);
extern void func_02028b24(Strm *, void *);
extern void func_02028b60(Strm *);
extern void func_02028c04(Strm *, u32, void *);
extern void func_02028c4c(Strm *, s32, s32);
extern void func_020174e8(void *, u32);
extern u8 data_020bc37c[];
void func_0202e980(VB *arg0, s32 arg1, u32 arg2, void *arg3) {
    Strm s;
    u32 n;
    s.vt = data_020bc37c;
    func_02028ad8(&s);
    func_02028b24(&s, (s8 *) arg0 + 4);
    func_02028c4c(&s, arg0->v6(arg1), 0);
    n = arg0->v4(arg1);
    if (arg2 <= n) {
        n = arg2;
    }
    func_02028c04(&s, n, arg3);
    func_020174e8(arg3, n);
    s.vt = data_020bc37c;
    func_02028b60(&s);
}
}
