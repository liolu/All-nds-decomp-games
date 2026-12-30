/* compiler: 2.0/sp2p2  */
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
extern s32 func_020c233c(void *);
extern void func_020c2220(void *);
extern void func_020c22a4(void *);
extern void func_020ce0dc(s32);
extern void func_020dc454(void);
extern u8 data_021fa084[];
extern u8 data_021fd0d4[];
extern void (*data_021fd0e4[])(void);
extern s32 data_021fd1e4;
extern s32 data_021fd208;
extern u8 data_021fd22c[];
void func_020cdbbc(void) {
    s32 t;
    if (func_020c233c(data_021fd22c) == 0) {
        data_021fd1e4 = *(s32 *) (*(u8 **) (data_021fa084 + 4) + 0x6C);
        data_021fd208 = 1;
    } else if (data_021fd1e4 == *(s32 *) (*(u8 **) (data_021fa084 + 4) + 0x6C)) {
        data_021fd208 += 1;
    } else {
        func_020c2220(data_021fd22c);
        data_021fd1e4 = *(s32 *) (*(u8 **) (data_021fa084 + 4) + 0x6C);
        data_021fd208 = 1;
    }
    if (*(volatile s32 *) (data_021fd0d4 + 8) > 0) {
        do {
            t                                     = *(volatile s32 *) (data_021fd0d4 + 8) - 1;
            *(volatile s32 *) (data_021fd0d4 + 8) = t;
            data_021fd0e4[t]();
        } while (*(volatile s32 *) (data_021fd0d4 + 8) > 0);
    }
    t             = data_021fd208 - 1;
    data_021fd208 = t;
    if (t == 0) {
        func_020c22a4(data_021fd22c);
    }
    if (*(void (**)(void)) data_021fd0d4 != 0) {
        (*(void (**)(void)) data_021fd0d4)();
        *(void (**)(void)) data_021fd0d4 = 0;
    }
    func_020ce0dc(0);
    func_020dc454();
}
