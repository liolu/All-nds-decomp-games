/* compiler: 2.0/sp1p5  */
/* func_02012ca8 from atama-de-do-kotencotenco/src/donor/func_02012ca8.c (same code in another game of this workspace), reused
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
extern void func_0200ebd0(s32);
extern M2C_UNK data_02084c70;
extern M2C_UNK data_02081a8c;
extern M2C_UNK data_02084b80;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_02084ba4;
extern void (*data_02084fa4[])(s32);
s32 func_02012afc(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_02005a78(&data_02084c70) == 0) {
        (*(s32 *) ((s8 *) (&data_02084b80) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_02081a8c) + (0x4)))) + (0x6c)));
        data_02084ba4.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_02084b80) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_02081a8c) + (0x4)))) + (0x6c)))) {
            data_02084ba4.f1c = data_02084ba4.f1c + 1;
        } else {
            func_0200595c(&data_02084c70);
            (*(s32 *) ((s8 *) (&data_02084b80) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_02081a8c) + (0x4)))) + (0x6c)));
            data_02084ba4.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_02084fa4[idx];
    if (handler != (void (*)(s32)) 1) {
        data_02084fa4[idx] = 0;
    }
    if (--data_02084ba4.f1c == 0) {
        func_020059e0(&data_02084c70);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_0200ebd0(0);
    }
    handler(sig);
    return 0;
}
