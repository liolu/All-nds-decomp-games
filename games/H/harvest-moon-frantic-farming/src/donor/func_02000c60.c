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
extern B data_02101040;
extern C data_020ed060;
extern void (*data_020ed070[])(void);
extern s32 data_020ed170;
extern s32 data_020ed194;
extern u8 data_020ed1b8[];
extern void func_0202c0ec(void *);
extern void func_0202c170(void *);
extern s32 func_0202c208(void *);
extern void func_02000eb8(s32);
extern void func_0200960c(void);
void func_02000c60(void) {
    C *c;
    void (**t)(void);
    if (func_0202c208(data_020ed1b8) == 0) {
        data_020ed170 = data_02101040.t->unk_6C;
        data_020ed194 = 1;
    } else if (data_020ed170 == data_02101040.t->unk_6C) {
        data_020ed194++;
    } else {
        func_0202c0ec(data_020ed1b8);
        data_020ed170 = data_02101040.t->unk_6C;
        data_020ed194 = 1;
    }
    c = &data_020ed060;
    if (c->count > 0) {
        t = data_020ed070;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_020ed194 == 0) {
        func_0202c170(data_020ed1b8);
    }
    if (data_020ed060.fn != ((void *) 0)) {
        data_020ed060.fn();
        data_020ed060.fn = ((void *) 0);
    }
    func_02000eb8(0);
    func_0200960c();
}
