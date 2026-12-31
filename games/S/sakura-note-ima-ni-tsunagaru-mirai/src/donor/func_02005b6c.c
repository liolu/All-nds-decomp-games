/* compiler: 2.0/sp1p5  */
/* func_02012ca8 from atama-de-do-kotencotenco/src/donor/func_02012ca8.c (same code in another game of this workspace), reused by tools/donor_match.py */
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
extern void func_02002fec(s32);
extern M2C_UNK data_020a5ac0;
extern M2C_UNK data_020a5ef4;
extern M2C_UNK data_020a59d0;
typedef struct {
    u32 pad[7];
    s32 f1c;
} Cs;
extern Cs data_020a59f4;
extern void (*data_020a5df0[])(s32);
s32 func_02005b6c(s32 sig) {
    void (*handler)(s32);
    s32 idx;

    if (sig < 1 || sig > 7) {
        return -1;
    }
    if (func_0200dd5c(&data_020a5ac0) == 0) {
        (*(s32 *) ((s8 *) (&data_020a59d0) + (0x1c))) =
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020a5ef4) + (0x4)))) + (0x6c)));
        data_020a59f4.f1c = 1;
    } else {
        if ((*(s32 *) ((s8 *) (&data_020a59d0) + (0x1c))) ==
            (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020a5ef4) + (0x4)))) + (0x6c)))) {
            data_020a59f4.f1c = data_020a59f4.f1c + 1;
        } else {
            func_0200dc40(&data_020a5ac0);
            (*(s32 *) ((s8 *) (&data_020a59d0) + (0x1c))) =
                (*(s32 *) ((s8 *) ((*(void **) ((s8 *) (&data_020a5ef4) + (0x4)))) + (0x6c)));
            data_020a59f4.f1c = 1;
        }
    }
    idx     = sig - 1;
    handler = data_020a5df0[idx];
    if (handler != (void (*)(s32)) 1) {
        data_020a5df0[idx] = 0;
    }
    if (--data_020a59f4.f1c == 0) {
        func_0200dcc4(&data_020a5ac0);
    }
    if (handler == (void (*)(s32)) 1 || (handler == 0 && sig == 1)) {
        return 0;
    }
    if (handler == 0) {
        func_02002fec(0);
    }
    handler(sig);
    return 0;
}
