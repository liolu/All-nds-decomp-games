/* compiler: 2.0/sp1p5  */
/* func_020bef20 from simpsons-game/src/auto/func_020bef20.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203dbd0(void);
extern M2C_UNK data_0210af78;
void func_0203dc60(void) {
    if ((*(s32 *) ((s8 *) (&data_0210af78) + (4))) == 0) {
        func_0203dbd0();
    }
    (*(s32 *) ((s8 *) (&data_0210af78) + (4))) = (s32) ((*(s32 *) ((s8 *) (&data_0210af78) + (4))) + 1);
}
