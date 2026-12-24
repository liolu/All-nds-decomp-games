/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125994 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_021092c8[];
extern u8 data_021092c4;
extern u32 data_020e2510[];
extern void func_0203529c(u32, u32);
extern void **func_020351fc(void *);
extern void func_02035254(void *);
extern u8 data_020e2694[];
extern void func_02046320(void *);
extern void func_02046070(void *);
void func_02034ce8(void *arg0) {
    void **p;
    if (!data_021092c4) {
        func_0203529c(data_020e2510[9], data_020e2510[1]);
        return;
    }
    if (arg0 == ((void *) 0)) {
        func_0203529c(data_020e2510[9], data_020e2510[5]);
        return;
    }
    p = func_020351fc(arg0);
    if (p == ((void *) 0)) {
        func_0203529c(data_020e2510[9], (u32) data_020e2694);
        return;
    }
    if (p[6] != ((void *) 0)) {
        func_02046320(p[0]);
    }
    func_02046070(p[0]);
    p[0] = ((void *) 0);
    if (p[5] != ((void *) 0)) {
        ((void (*)(void *)) p[5])(p[1]);
    }
    func_02035254(p);
    data_021092c8[1]--;
}
void **func_020351fc(void *arg0);
void func_02035254(void *arg0);
void func_0203529c(u32 arg0, u32 arg1);
