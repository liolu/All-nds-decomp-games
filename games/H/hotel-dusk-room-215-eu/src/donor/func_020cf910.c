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
extern s32 func_020c4484(void *);
extern void func_020c45b0(void *);
extern void func_020c4540(void *);
extern void func_020cfe30(s32);
extern void func_020de1a8(void);
extern u8 data_021fcb54[];
extern u8 data_021ffb14[];
extern void (*data_021ffb24[])(void);
extern s32 data_021ffc24;
extern s32 data_021ffc48;
extern u8 data_021ffc6c[];
void func_020cf910(void) {
    s32 t;
    if (func_020c4484(data_021ffc6c) == 0) {
        data_021ffc24 = *(s32 *) (*(u8 **) (data_021fcb54 + 4) + 0x6C);
        data_021ffc48 = 1;
    } else if (data_021ffc24 == *(s32 *) (*(u8 **) (data_021fcb54 + 4) + 0x6C)) {
        data_021ffc48 += 1;
    } else {
        func_020c45b0(data_021ffc6c);
        data_021ffc24 = *(s32 *) (*(u8 **) (data_021fcb54 + 4) + 0x6C);
        data_021ffc48 = 1;
    }
    if (*(volatile s32 *) (data_021ffb14 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_021ffb14 + 8) - 1;
            *(volatile s32 *) (data_021ffb14 + 8) = t;
            data_021ffb24[t]();
        } while (*(volatile s32 *) (data_021ffb14 + 8) > 0);
    }
    t             = data_021ffc48 - 1;
    data_021ffc48 = t;
    if (t == 0) {
        func_020c4540(data_021ffc6c);
    }
    if (*(void (**)(void)) data_021ffb14 != 0) {
        (*(void (**)(void)) data_021ffb14)();
        *(void (**)(void)) data_021ffb14 = 0;
    }
    func_020cfe30(0);
    func_020de1a8();
}
