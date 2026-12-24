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
extern s32 func_020c23e0(void *);
extern void func_020c250c(void *);
extern void func_020c249c(void *);
extern void func_020cd71c(s32);
extern M2C_UNK data_021fc7d4;
extern M2C_UNK data_021f9614;
extern M2C_UNK data_021fc6e4;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_021fc708;
extern void (*data_021fcb08[])(s32);
s32 func_020d02d8(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_020c23e0(&data_021fc7d4) == 0) {
        (*(s32 *) ((s8 *) (&data_021fc6e4) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021f9614) + (0x4)))) + (0x6c)));
        data_021fc708.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_021fc6e4) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021f9614) + (0x4)))) + (0x6c)))) {
            data_021fc708.f1c = data_021fc708.f1c + 1;
        } else {
            func_020c250c(&data_021fc7d4);
            (*(s32 *) ((s8 *) (&data_021fc6e4) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021f9614) + (0x4)))) + (0x6c)));
            data_021fc708.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_021fcb08[idx];
    if (handler != (void (*)(s32)) 1) {
        data_021fcb08[idx] = 0;
    }
    if (--data_021fc708.f1c == 0) {
        func_020c249c(&data_021fc7d4);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_020cd71c(0);
    }
    handler(sig);
    return 0;
}
