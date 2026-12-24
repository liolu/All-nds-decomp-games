/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212a2ac from https://github.com/persecom/radiant-historia-decomp src/auto/main_02129A6C.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern void func_0203bd80(void *, void *, void *);
extern void func_0203bdc8(void *, s32, s32, s32);
void func_02035d04(u8 *arg0) {
    extern void func_0203bd80(void *, void *, void *);
    extern void func_0203bdc8(void *, s32, s32, s32);
    func_0203bd80(*(void **) (arg0 + 8), arg0 + 0xb0, arg0 + 0xb4);
    func_0203bdc8(*(void **) (arg0 + 8), *(s16 *) (arg0 + 0xa6), *(s16 *) (arg0 + 0xa8), *(s16 *) (arg0 + 0xaa));
}
extern void func_0203bd80(void *, void *, void *);
extern void func_0203bdc8(void *, s32, s32, s32);
