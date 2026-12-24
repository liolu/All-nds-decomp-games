/* compiler: 2.0/sp1p5  */
/* func_020bed5c from simpsons-game/src/auto/func_020bed5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203d728(void);
extern void func_0203d738(void);
extern M2C_UNK data_0210af98;
void func_0203da8c(s32 arg0, s32 arg1) {
    func_0203d728();
    (*(s32 *) ((s8 *) (&data_0210af98) + (0))) = arg0;
    (*(s32 *) ((s8 *) (&data_0210af98) + (4))) = arg1;
    func_0203d738();
}
