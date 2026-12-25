/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125f64 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern void func_020491d0(u8 *);
extern void func_02049724(void *);
extern void func_02049354(void *, void *);
extern char data_0209cd14[];
extern void func_0204b464(void *);
extern void func_0204b3d0(void *);
extern void func_02040a04(s32, s32);
extern void func_0203acb0(void);
void func_020491d0(u8 *p) {
    s32 i;
    if (*(s32 *) (p + 0x78) == 0) {
        --*(s32 *) (p + 0x74);
    }
    if (*(s32 *) (p + 0x74) < 0) {
        func_02049724(data_0209cd14);
        return;
    }
    if (*(s32 *) (p + 0x74) == 0 || *(s32 *) (p + 0x78) == 1) {
        for (i = 0; i < 4; i++) {
            func_02049354(p, ((void **) p)[i]);
        }
        if (*(void **) (p + 0x10)) {
            func_0204b464(*(void **) (p + 0x10));
            func_0204b3d0(*(void **) (p + 0x10));
            *(void **) (p + 0x10) = ((void *) 0);
        }
        func_02040a04(2, 4);
        func_02040a04(5, *(s32 *) (p + 0x7c));
        func_0203acb0();
        *(s32 *) (p + 0x78) = 0;
    }
}
extern void func_02049724(void *);
extern void func_02049354(void *, void *);
void func_02049354(void *arg0, void *arg1);
