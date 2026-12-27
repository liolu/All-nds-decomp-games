/* compiler: 2.0/sp1p5  */
/* func_020ca914 from harvest-moon-ds/src/auto/func_020ca914.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 *v8(s32);
};
extern "C" {
s32 func_0202ea84(s8 *arg0, s32 arg1) {
    return *((VC0 *) ((s8 *) (arg0) + 0xC))->v8(arg1);
}
}
