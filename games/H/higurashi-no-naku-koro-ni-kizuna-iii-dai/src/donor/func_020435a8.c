/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021309e8 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02130300.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
extern u8 data_020e52e8[];
extern void func_02037728(void *);
extern void func_0203a4e8(void);
extern void func_0203e800(void);
extern void func_020452cc(void *);
extern void func_02045240(void *);
extern void func_0203e80c(void);
extern void func_020450c4(void);
extern void func_020435a8(void *);
void func_020435a8(void *arg0) {
    u8 *r4;
    void *r5;
    if (arg0 == ((void *) 0)) {
        func_02037728(data_020e52e8);
        return;
    }
    func_0203a4e8();
    r4 = *(u8 **) (*(u8 **) ((u8 *) arg0 + 4) + 4);
    r5 = *(void **) (r4 + 0xb8);
    if (r5 == ((void *) 0)) {
        return;
    }
    func_0203e800();
    func_020452cc(r5);
    func_02045240(r5);
    *(void **) (r4 + 0xb8) = ((void *) 0);
    func_0203e80c();
    func_020450c4();
}
