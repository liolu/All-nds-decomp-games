/* compiler: 2.0/sp1p5  */
/* func_020cacb0 from harvest-moon-ds/src/auto/func_020cacb0.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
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
    virtual void d8();
    virtual s32 v();
};
extern "C" {
extern void func_0202918c(s32);
extern u8 data_020bc46c[];
s8 *func_0202ee00(s8 *arg0) {
    *(void **) (arg0 + 0xC) = data_020bc46c;
    if (((VC0 *) (arg0 + 0xC))->v() == 0) {
        func_0202918c(*(s32 *) (arg0 + 0x14));
        *(s32 *) (arg0 + 0x10) = 0;
    }
    return arg0;
}
}
