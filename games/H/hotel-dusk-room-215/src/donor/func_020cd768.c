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
extern s32 func_020c23e0(void *);
extern void func_020c250c(void *);
extern void func_020c249c(void *);
extern void func_020cdc88(s32);
extern void func_020dc000(void);
extern u8 data_021f9614[];
extern u8 data_021fc5d4[];
extern void (*data_021fc5e4[])(void);
extern s32 data_021fc6e4;
extern s32 data_021fc708;
extern u8 data_021fc72c[];
void func_020cd768(void) {
    s32 t;
    if (func_020c23e0(data_021fc72c) == 0) {
        data_021fc6e4 = *(s32 *) (*(u8 **) (data_021f9614 + 4) + 0x6C);
        data_021fc708 = 1;
    } else if (data_021fc6e4 == *(s32 *) (*(u8 **) (data_021f9614 + 4) + 0x6C)) {
        data_021fc708 += 1;
    } else {
        func_020c250c(data_021fc72c);
        data_021fc6e4 = *(s32 *) (*(u8 **) (data_021f9614 + 4) + 0x6C);
        data_021fc708 = 1;
    }
    if (*(volatile s32 *) (data_021fc5d4 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_021fc5d4 + 8) - 1;
            *(volatile s32 *) (data_021fc5d4 + 8) = t;
            data_021fc5e4[t]();
        } while (*(volatile s32 *) (data_021fc5d4 + 8) > 0);
    }
    t             = data_021fc708 - 1;
    data_021fc708 = t;
    if (t == 0) {
        func_020c249c(data_021fc72c);
    }
    if (*(void (**)(void)) data_021fc5d4 != 0) {
        (*(void (**)(void)) data_021fc5d4)();
        *(void (**)(void)) data_021fc5d4 = 0;
    }
    func_020cdc88(0);
    func_020dc000();
}
