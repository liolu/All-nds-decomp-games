/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021206c8 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02120518.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02021cfc(void);
extern s32 func_020344cc(void *);
extern void func_02001a70(void *, void *);
extern s32 func_020344fc(void *);
extern void func_02021f0c(void *, void *);
void func_02021f0c(void *arg0, void *arg1) {
    u8 mtx[0x40];
    func_02021cfc();
    *(volatile u32 *) 0x4000440 = 0;
    *(volatile u32 *) 0x4000444 = 0;
    *(volatile u32 *) 0x4000454 = 0;
    if (arg0 != ((void *) 0)) {
        u8 *p = mtx;
        while (func_020344cc(p) != 0) {
        }
        func_02001a70(p, arg0);
    }
    if (arg1 != ((void *) 0)) {
        while (func_020344fc(arg1) != 0) {
        }
    }
    *(volatile u32 *) 0x4000448 = 1;
    *(volatile u32 *) 0x4000440 = 2;
}
extern void func_02021cfc(void);
extern s32 func_020344cc(void *);
extern void func_02001a70(void *, void *);
extern s32 func_020344fc(void *);
