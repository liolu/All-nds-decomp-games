/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125f64 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern void func_020464c0(u8 *);
extern void func_02046a14(void *);
extern void func_02046644(void *, void *);
extern char data_020e5848[];
extern void func_02048894(void *);
extern void func_02048800(void *);
extern void func_0203d8fc(s32, s32);
extern void func_02037b8c(void);
void func_020464c0(u8 *p) {
    s32 i;
    if (*(s32 *) (p + 0x78) == 0) {
        --*(s32 *) (p + 0x74);
    }
    if (*(s32 *) (p + 0x74) < 0) {
        func_02046a14(data_020e5848);
        return;
    }
    if (*(s32 *) (p + 0x74) == 0 || *(s32 *) (p + 0x78) == 1) {
        for (i = 0; i < 4; i++) {
            func_02046644(p, ((void **) p)[i]);
        }
        if (*(void **) (p + 0x10)) {
            func_02048894(*(void **) (p + 0x10));
            func_02048800(*(void **) (p + 0x10));
            *(void **) (p + 0x10) = ((void *) 0);
        }
        func_0203d8fc(2, 4);
        func_0203d8fc(5, *(s32 *) (p + 0x7c));
        func_02037b8c();
        *(s32 *) (p + 0x78) = 0;
    }
}
extern void func_02046a14(void *);
extern void func_02046644(void *, void *);
void func_02046644(void *arg0, void *arg1);
