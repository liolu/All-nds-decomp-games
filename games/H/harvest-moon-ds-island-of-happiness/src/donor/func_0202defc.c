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
extern B data_020e9504;
extern C data_020f2b30;
extern void (*data_020f2b40[])(void);
extern s32 data_020f2c40;
extern s32 data_020f2c64;
extern u8 data_020f2c88[];
extern void func_0201b120(void *);
extern void func_0201b1a4(void *);
extern s32 func_0201b23c(void *);
extern void func_0202ea48(s32);
extern void func_0203b188(void);
void func_0202defc(void) {
    C *c;
    void (**t)(void);
    if (func_0201b23c(data_020f2c88) == 0) {
        data_020f2c40 = data_020e9504.t->unk_6C;
        data_020f2c64 = 1;
    } else if (data_020f2c40 == data_020e9504.t->unk_6C) {
        data_020f2c64++;
    } else {
        func_0201b120(data_020f2c88);
        data_020f2c40 = data_020e9504.t->unk_6C;
        data_020f2c64 = 1;
    }
    c = &data_020f2b30;
    if (c->count > 0) {
        t = data_020f2b40;
        do {
            t[--c->count]();
        } while (c->count > 0);
    }
    if (--data_020f2c64 == 0) {
        func_0201b1a4(data_020f2c88);
    }
    if (data_020f2b30.fn != ((void *) 0)) {
        data_020f2b30.fn();
        data_020f2b30.fn = ((void *) 0);
    }
    func_0202ea48(0);
    func_0203b188();
}
