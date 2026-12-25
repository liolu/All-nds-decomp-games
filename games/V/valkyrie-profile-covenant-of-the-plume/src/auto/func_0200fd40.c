/* compiler: 2.0/sp1p5 */
/* __exit from blue-dragon-awakened-shadow/src/auto/__exit.c (same code in another game of this workspace), reused by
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
extern s32 func_02005928(void *);
extern void func_0200580c(void *);
extern void func_02005890(void *);
extern void func_0200ffb0(s32);
extern void func_02020000(void);
extern u8 data_020a9da4[];
extern u8 data_020acd70[];
extern void (*data_020acd80[])(void);
extern s32 data_020ace80;
extern s32 data_020acea4;
extern u8 data_020acec8[];
void func_0200fd40(void) {
    s32 t;
    if (func_02005928(data_020acec8) == 0) {
        data_020ace80 = *(s32 *) (*(u8 **) (data_020a9da4 + 4) + 0x6C);
        data_020acea4 = 1;
    } else if (data_020ace80 == *(s32 *) (*(u8 **) (data_020a9da4 + 4) + 0x6C)) {
        data_020acea4 += 1;
    } else {
        func_0200580c(data_020acec8);
        data_020ace80 = *(s32 *) (*(u8 **) (data_020a9da4 + 4) + 0x6C);
        data_020acea4 = 1;
    }
    if (*(volatile s32 *) (data_020acd70 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020acd70 + 8) - 1;
            *(volatile s32 *) (data_020acd70 + 8) = t;
            data_020acd80[t]();
        } while (*(volatile s32 *) (data_020acd70 + 8) > 0);
    }
    t             = data_020acea4 - 1;
    data_020acea4 = t;
    if (t == 0) {
        func_02005890(data_020acec8);
    }
    if (*(void (**)(void)) data_020acd70 != 0) {
        (*(void (**)(void)) data_020acd70)();
        *(void (**)(void)) data_020acd70 = 0;
    }
    func_0200ffb0(0);
    func_02020000();
}
