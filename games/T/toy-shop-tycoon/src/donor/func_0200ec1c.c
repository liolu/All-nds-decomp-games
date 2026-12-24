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
extern s32 func_02005a78(void *);
extern void func_0200595c(void *);
extern void func_020059e0(void *);
extern void func_0200f184(s32);
extern void func_0201b448(void);
extern u8 data_02081a8c[];
extern u8 data_02084a70[];
extern void (*data_02084a80[])(void);
extern s32 data_02084b80;
extern s32 data_02084ba4;
extern u8 data_02084bc8[];
void func_0200ec1c(void) {
    s32 t;
    if (func_02005a78(data_02084bc8) == 0) {
        data_02084b80 = *(s32 *) (*(u8 **) (data_02081a8c + 4) + 0x6C);
        data_02084ba4 = 1;
    } else if (data_02084b80 == *(s32 *) (*(u8 **) (data_02081a8c + 4) + 0x6C)) {
        data_02084ba4 += 1;
    } else {
        func_0200595c(data_02084bc8);
        data_02084b80 = *(s32 *) (*(u8 **) (data_02081a8c + 4) + 0x6C);
        data_02084ba4 = 1;
    }
    if (*(volatile s32 *) (data_02084a70 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_02084a70 + 8) - 1;
            *(volatile s32 *) (data_02084a70 + 8) = t;
            data_02084a80[t]();
        } while (*(volatile s32 *) (data_02084a70 + 8) > 0);
    }
    t             = data_02084ba4 - 1;
    data_02084ba4 = t;
    if (t == 0) {
        func_020059e0(data_02084bc8);
    }
    if (*(void (**)(void)) data_02084a70 != 0) {
        (*(void (**)(void)) data_02084a70)();
        *(void (**)(void)) data_02084a70 = 0;
    }
    func_0200f184(0);
    func_0201b448();
}
