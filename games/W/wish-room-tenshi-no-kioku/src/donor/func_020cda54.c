/* compiler: 2.0/sp1p5  */
/* func_02010274 from atama-de-do-kotencotenco/src/donor/func_02010274.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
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
extern s32 func_020c26cc(void *);
extern void func_020c27f8(void *);
extern void func_020c2788(void *);
extern void func_020cdf74(s32);
extern void func_020dc2ec(void);
extern u8 data_021f9694[];
extern u8 data_021fc654[];
extern void (*data_021fc664[])(void);
extern s32 data_021fc764;
extern s32 data_021fc788;
extern u8 data_021fc7ac[];
void func_020cda54(void) {
    s32 t;
    if (func_020c26cc(data_021fc7ac) == 0) {
        data_021fc764 = *(s32 *) (*(u8 **) (data_021f9694 + 4) + 0x6C);
        data_021fc788 = 1;
    } else if (data_021fc764 == *(s32 *) (*(u8 **) (data_021f9694 + 4) + 0x6C)) {
        data_021fc788 += 1;
    } else {
        func_020c27f8(data_021fc7ac);
        data_021fc764 = *(s32 *) (*(u8 **) (data_021f9694 + 4) + 0x6C);
        data_021fc788 = 1;
    }
    if (*(volatile s32 *) (data_021fc654 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_021fc654 + 8) - 1;
            *(volatile s32 *) (data_021fc654 + 8) = t;
            data_021fc664[t]();
        } while (*(volatile s32 *) (data_021fc654 + 8) > 0);
    }
    t             = data_021fc788 - 1;
    data_021fc788 = t;
    if (t == 0) {
        func_020c2788(data_021fc7ac);
    }
    if (*(void (**)(void)) data_021fc654 != 0) {
        (*(void (**)(void)) data_021fc654)();
        *(void (**)(void)) data_021fc654 = 0;
    }
    func_020cdf74(0);
    func_020dc2ec();
}
