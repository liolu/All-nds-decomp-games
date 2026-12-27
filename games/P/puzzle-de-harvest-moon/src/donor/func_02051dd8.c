/* compiler: 2.0/sp1p5  */
/* func_0214825c from harvest-moon-ds/src/auto/func_0214825c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef struct T {
    u8 unk_0[0x6C];
    s32 unk_6C;
} T;
typedef struct B {
    s32 unk_0;
    T *t;
} B;
typedef struct C {
    void (*fn)(void);
    s32 unk_4;
    s32 count;
} C;
extern B data_020769a0;
extern C data_0207ff70;
extern void (*data_0207ff80[])(void);
extern s32 data_02080080;
extern s32 data_020800a4;
extern u8 data_020800c8[];
extern void func_020429f0(void *);
extern void func_02042a74(void *);
extern s32 func_02042b0c(void *);
extern void func_02052030(s32);
extern void func_02058890(void);
void func_02051dd8(void) {
    C *c;
    void (**t)(void);
    if (func_02042b0c(data_020800c8) == 0) {
        data_02080080 = data_020769a0.t->unk_6C;
        data_020800a4 = 1;
    } else if (data_02080080 == data_020769a0.t->unk_6C) {
        data_020800a4++;
    } else {
        func_020429f0(data_020800c8);
        data_02080080 = data_020769a0.t->unk_6C;
        data_020800a4 = 1;
    }
    c = &data_0207ff70;
    if (c->count > 0) {
        t = data_0207ff80;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_020800a4 == 0) {
        func_02042a74(data_020800c8);
    }
    if (data_0207ff70.fn != ((void *) 0)) {
        data_0207ff70.fn();
        data_0207ff70.fn = ((void *) 0);
    }
    func_02052030(0);
    func_02058890();
}
