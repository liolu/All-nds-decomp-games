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
extern B data_020d0044;
extern C data_020d2f50;
extern void (*data_020d2f60[])(void);
extern s32 data_020d3060;
extern s32 data_020d3084;
extern u8 data_020d30a8[];
extern void func_0201726c(void *);
extern void func_020172f0(void *);
extern s32 func_02017388(void *);
extern void func_0201f3c0(s32);
extern void func_02027d38(void);
void func_0201eeac(void) {
    C *c;
    void (**t)(void);
    if (func_02017388(data_020d30a8) == 0) {
        data_020d3060 = data_020d0044.t->unk_6C;
        data_020d3084 = 1;
    } else if (data_020d3060 == data_020d0044.t->unk_6C) {
        data_020d3084++;
    } else {
        func_0201726c(data_020d30a8);
        data_020d3060 = data_020d0044.t->unk_6C;
        data_020d3084 = 1;
    }
    c = &data_020d2f50;
    if (c->count > 0) {
        t = data_020d2f60;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_020d3084 == 0) {
        func_020172f0(data_020d30a8);
    }
    if (data_020d2f50.fn != ((void *) 0)) {
        data_020d2f50.fn();
        data_020d2f50.fn = ((void *) 0);
    }
    func_0201f3c0(0);
    func_02027d38();
}
