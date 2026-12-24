/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02127e74 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02127E74.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
extern u8 data_020e29ec[40];
extern void func_0203a114(u8 *);
typedef struct {
    u8 f0;
    u8 f1;
    s8 f2;
    s8 f3;
    void *f4;
    void *f8;
    u8 padc[4];
    void *f10;
    u32 f14;
    void *arr[4];
    u8 pad28[0x14];
    s16 f3c;
    s16 f3e;
    u8 pad40[0xc];
    u32 f4c;
    u8 pad50[0x21];
    u8 f71;
    u8 pad72[2];
    void *f74;
    void *arr78[2];
    void *arr80[2];
    u8 pad88[4];
    u32 f8c;
    u32 f90;
    u8 pad94[8];
    u32 f9c;
    u32 fa0;
    u32 fa4;
    u8 padA8[0x18];
    u32 fc0;
} Unk_02128030;
extern void func_020394ec(void *, u32, u32);
extern void func_0203635c(void);
extern void func_02036368(void);
extern void func_02037728(void *);
extern void func_0203a504(void *);
void func_0203a114(u8 *arg0) {
    s32 zero = 0;
    void *p;
    s32 i;
    if (arg0 == ((void *) 0)) {
        func_02037728(data_020e29ec);
        return;
    }
    func_0203a0d8();
    if (*(s8 *) arg0 == 1) {
        func_0203a504(arg0);
    }
    p = *(void **) (arg0 + 0xc);
    if (p) {
        *(void **) (arg0 + 0xc) = ((void *) 0);
        func_0203eecc(p);
    }
    p = *(void **) (arg0 + 4);
    if (p) {
        *(void **) (arg0 + 4) = ((void *) 0);
        func_02037ec0(p);
    }
    p = *(void **) (arg0 + 8);
    if (p) {
        *(void **) (arg0 + 8) = ((void *) 0);
        func_020394ec(p, 0, 0);
        func_02039164(p);
    }
    p = *(void **) (arg0 + 0x94);
    if (p) {
        *(void **) (arg0 + 0x94) = ((void *) 0);
        func_02048c18(p);
    }
    func_0203635c();
    p = *(void **) (arg0 + 0x10);
    if (p) {
        *(void **) (arg0 + 0x10) = ((void *) 0);
        (*(void (**)(void *))(*(u8 **) p + 0xc))(p);
    }
    for (i = 0; i < *(s8 *) (arg0 + 3); i++) {
        p = ((Unk_02128030 *) arg0)->arr[i];
        if (p) {
            ((Unk_02128030 *) arg0)->arr[i] = ((void *) 0);
            (*(void (**)(void *))(*(u8 **) p + 0xc))(p);
        }
        p = ((Unk_02128030 *) arg0)->arr78[i];
        if (p) {
            ((Unk_02128030 *) arg0)->arr78[i] = ((void *) 0);
            (*(void (**)(void *))(*(u8 **) p + 0xc))(p);
        }
        p = ((Unk_02128030 *) arg0)->arr80[i];
        if (p) {
            ((Unk_02128030 *) arg0)->arr80[i] = ((void *) 0);
            (*(void (**)(void *))(*(u8 **) p + 0xc))(p);
        }
    }
    p = *(void **) (arg0 + 0x74);
    if (p) {
        *(void **) (arg0 + 0x74) = ((void *) 0);
        func_02048bf4(p);
    }
    func_0200e80c(arg0, zero, 0xc4);
    *arg0 = zero;
    func_02036368();
}
extern void func_0203a504(void *);
void func_0203a504(void *arg0);
