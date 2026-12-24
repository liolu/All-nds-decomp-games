/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02133300 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02133134.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern void func_0203dd44(void *);
extern u8 data_020e389c[28];
extern u8 data_020e38b8[24];
void *func_0203e3a0(void *arg0, s32 arg1, s32 arg2) {
    void *p;
    void *(*cb)(void *, s32, s32);
    void *ret;
    if (arg0 == ((void *) 0)) {
        func_0203dd44(data_020e389c);
        return ((void *) 0);
    }
    p  = *(void **) arg0;
    cb = *(void *(**) (void *, s32, s32))((u8 *) p + 0x18);
    if (cb != ((void *) 0)) {
        ret = cb(*(void **) ((u8 *) arg0 + 4), arg1, arg2);
    } else {
        ret = ((void *) 0);
        func_0203dd44(data_020e38b8);
    }
    return ret;
}
