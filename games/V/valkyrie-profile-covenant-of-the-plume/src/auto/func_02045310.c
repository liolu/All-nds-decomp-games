/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212f880 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212F760.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern void func_02047e0c(void *);
extern void func_020101b4(void *, s32, u32);
extern void func_020101b4(void *, s32, u32);
void func_02045310(u8 *a0) {
    void *ptr = *(void **) (a0 + 0x1b4);
    if (ptr != ((void *) 0)) {
        *(void **) (a0 + 0x1b4) = ((void *) 0);
        func_02047e0c(ptr);
    }
    func_020101b4(a0, 0, 0xa2c);
}
extern void func_02047e0c(void *);
