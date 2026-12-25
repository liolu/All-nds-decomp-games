/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125c38 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u8 data_020b8054;
extern u32 data_0209f4bc[];
extern void func_0204c340(u32, u32);
extern void **func_0204c2a0(void *);
extern double func_0201a128(double);
extern void func_02048f10(void *, s32);
void func_0204c118(void *arg0, float arg1) {
    void **p;
    s32 value;
    if (!data_020b8054) {
        func_0204c340(data_0209f4bc[7], data_0209f4bc[1]);
        return;
    }
    if (!arg0) {
        func_0204c340(data_0209f4bc[7], data_0209f4bc[5]);
        return;
    }
    p = func_0204c2a0(arg0);
    if (arg1 < 0.01f) {
        value = -960;
    } else if (arg1 >= 1.0f) {
        value = 0;
    } else {
        value = (s32) (10.0f * (20.0f * (float) func_0201a128((double) arg1)));
    }
    func_02048f10(*p, value);
}
void **func_0204c2a0(void *arg0);
void func_0204c340(u32 arg0, u32 arg1);
