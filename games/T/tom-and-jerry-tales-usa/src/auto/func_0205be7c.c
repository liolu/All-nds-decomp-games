/* compiler: 2.0/sp1p5  */
/* raise from projets/lego-star-wars-ii-the-original-trilogy/src/auto/raise.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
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
extern s32 func_020509d4(void *);
extern void func_020508b8(void *);
extern void func_0205093c(void *);
extern void func_020592d8(s32);
extern M2C_UNK data_021b40b0;
extern M2C_UNK data_021b0464;
extern M2C_UNK data_021b3fc0;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_021b3fe4;
extern void (*data_021b43e4[])(s32);
s32 func_0205be7c(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_020509d4(&data_021b40b0) == 0) {
        (*(s32 *) ((s8 *) (&data_021b3fc0) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021b0464) + (0x4)))) + (0x6c)));
        data_021b3fe4.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_021b3fc0) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021b0464) + (0x4)))) + (0x6c)))) {
            data_021b3fe4.f1c = data_021b3fe4.f1c + 1;
        } else {
            func_020508b8(&data_021b40b0);
            (*(s32 *) ((s8 *) (&data_021b3fc0) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021b0464) + (0x4)))) + (0x6c)));
            data_021b3fe4.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_021b43e4[idx];
    if (handler != (void (*)(s32)) 1) {
        data_021b43e4[idx] = 0;
    }
    if (--data_021b3fe4.f1c == 0) {
        func_0205093c(&data_021b40b0);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_020592d8(0);
    }
    handler(sig);
    return 0;
}
