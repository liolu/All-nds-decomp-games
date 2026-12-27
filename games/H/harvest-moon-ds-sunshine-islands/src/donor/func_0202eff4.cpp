/* compiler: 2.0/sp1p5  */
/* func_020cad50 from harvest-moon-ds/src/auto/func_020cad50.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 *v8(M2C_UNK);
};
extern "C" {
s32 func_0202eff4(s8 *arg0) {
    if (((VC0 *) (arg0))->v2() != 0) {
        return 0;
    }
    return *((VC1 *) ((s8 *) (arg0) + 4))->v8(0);
}
}
