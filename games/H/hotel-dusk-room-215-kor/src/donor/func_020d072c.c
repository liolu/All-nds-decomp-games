/* compiler: 2.0/sp2p2  */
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
extern s32 func_020c233c(void *);
extern void func_020c2220(void *);
extern void func_020c22a4(void *);
extern void func_020cdb70(s32);
extern M2C_UNK data_021fd2d4;
extern M2C_UNK data_021fa084;
extern M2C_UNK data_021fd1e4;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_021fd208;
extern void (*data_021fd608[])(s32);
s32 func_020d072c(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_020c233c(&data_021fd2d4) == 0) {
        (*(s32 *) ((s8 *) (&data_021fd1e4) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021fa084) + (0x4)))) + (0x6c)));
        data_021fd208.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_021fd1e4) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021fa084) + (0x4)))) + (0x6c)))) {
            data_021fd208.f1c = data_021fd208.f1c + 1;
        } else {
            func_020c2220(&data_021fd2d4);
            (*(s32 *) ((s8 *) (&data_021fd1e4) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_021fa084) + (0x4)))) + (0x6c)));
            data_021fd208.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_021fd608[idx];
    if (handler != (void (*)(s32)) 1) {
        data_021fd608[idx] = 0;
    }
    if (--data_021fd208.f1c == 0) {
        func_020c22a4(&data_021fd2d4);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_020cdb70(0);
    }
    handler(sig);
    return 0;
}
