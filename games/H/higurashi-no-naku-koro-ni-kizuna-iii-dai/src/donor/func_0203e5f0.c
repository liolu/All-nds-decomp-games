/* compiler: 2.0/sp1p5  */
/* func_020c0104 from simpsons-game/src/auto/func_020c0104.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern M2C_UNK data_0210b2f0;
void func_0203e5f0(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (&data_0210b2f0) + (4))) = arg0;
        (*(s32 *) ((s8 *) (&data_0210b2f0) + (8))) = arg1;
        return;
    }
    (*(s32 *) ((s8 *) (&data_0210b2f0) + (4))) = 0;
    (*(s32 *) ((s8 *) (&data_0210b2f0) + (8))) = 0;
}
