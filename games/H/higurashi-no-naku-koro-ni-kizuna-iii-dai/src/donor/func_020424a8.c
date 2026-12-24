/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212f880 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212F760.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02044fd4(void *);
extern void func_0200e80c(void *, s32, u32);
extern void func_0200e80c(void *, s32, u32);
void func_020424a8(u8 *a0) {
    void *ptr = *(void **) (a0 + 0x1b4);
    if (ptr != ((void *) 0)) {
        *(void **) (a0 + 0x1b4) = ((void *) 0);
        func_02044fd4(ptr);
    }
    func_0200e80c(a0, 0, 0xa2c);
}
extern void func_02044fd4(void *);
