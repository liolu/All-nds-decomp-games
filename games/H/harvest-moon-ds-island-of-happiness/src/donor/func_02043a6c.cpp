/* compiler: 2.0/sp1p5  */
/* func_020cad8c from harvest-moon-ds/src/auto/func_020cad8c.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
};
extern "C" {
s32 func_02043a6c(s8 **arg0, u32 arg1) {
    if (arg1 < (u32) (((VC0 *) (arg0))->v3() - 1)) {
        return 1;
    }
    return 0;
}
}
