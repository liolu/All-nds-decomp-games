/* compiler: 2.0/sp1p5  */
/* func_02010274 from atama-de-do-kotencotenco/src/donor/func_02010274.c (same code in another game of this workspace), reused by tools/donor_match.py */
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
extern s32 func_0200dd5c(void *);
extern void func_0200dc40(void *);
extern void func_0200dcc4(void *);
extern void func_020035a8(s32);
extern void func_02008f38(void);
extern u8 data_020a5ef4[];
extern u8 data_020a58c0[];
extern void (*data_020a58d0[])(void);
extern s32 data_020a59d0;
extern s32 data_020a59f4;
extern u8 data_020a5a18[];
void func_02003038(void) {
    s32 t;
    if (func_0200dd5c(data_020a5a18) == 0) {
        data_020a59d0 = *(s32 *) (*(u8 **) (data_020a5ef4 + 4) + 0x6C);
        data_020a59f4 = 1;
    } else if (data_020a59d0 == *(s32 *) (*(u8 **) (data_020a5ef4 + 4) + 0x6C)) {
        data_020a59f4 += 1;
    } else {
        func_0200dc40(data_020a5a18);
        data_020a59d0 = *(s32 *) (*(u8 **) (data_020a5ef4 + 4) + 0x6C);
        data_020a59f4 = 1;
    }
    if (*(volatile s32 *) (data_020a58c0 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_020a58c0 + 8) - 1;
            *(volatile s32 *) (data_020a58c0 + 8) = t;
            data_020a58d0[t]();
        } while (*(volatile s32 *) (data_020a58c0 + 8) > 0);
    }
    t             = data_020a59f4 - 1;
    data_020a59f4 = t;
    if (t == 0) {
        func_0200dcc4(data_020a5a18);
    }
    if (*(void (**)(void)) data_020a58c0 != 0) {
        (*(void (**)(void)) data_020a58c0)();
        *(void (**)(void)) data_020a58c0 = 0;
    }
    func_020035a8(0);
    func_02008f38();
}
