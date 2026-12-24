/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125c38 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u8 data_021092c4;
extern u32 data_020e2510[];
extern void func_0203529c(u32, u32);
extern void **func_020351fc(void *);
extern double func_0201865c(double);
extern void func_020461d8(void *, s32);
void func_02035058(void *arg0, float arg1) {
    void **p;
    s32 value;
    if (!data_021092c4) {
        func_0203529c(data_020e2510[7], data_020e2510[1]);
        return;
    }
    if (!arg0) {
        func_0203529c(data_020e2510[7], data_020e2510[5]);
        return;
    }
    p = func_020351fc(arg0);
    if (arg1 < 0.01f) {
        value = -960;
    } else if (arg1 >= 1.0f) {
        value = 0;
    } else {
        value = (s32) (10.0f * (20.0f * (float) func_0201865c((double) arg1)));
    }
    func_020461d8(*p, value);
}
void **func_020351fc(void *arg0);
void func_0203529c(u32 arg0, u32 arg1);
