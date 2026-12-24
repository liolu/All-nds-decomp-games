/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125bd4 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern u8 data_021092c4;
extern u32 data_020e2510[];
extern void func_0203529c(u32, u32);
extern void **func_020351fc(void *);
extern void func_02046178(void *, s32);
void func_02034ff4(void *arg0, s32 arg1) {
    if (!data_021092c4) {
        func_0203529c(data_020e2510[6], data_020e2510[1]);
        return;
    }
    if (arg0 == ((void *) 0)) {
        func_0203529c(data_020e2510[6], data_020e2510[5]);
        return;
    }
    func_02046178(*func_020351fc(arg0), arg1);
}
void **func_020351fc(void *arg0);
void func_0203529c(u32 arg0, u32 arg1);
