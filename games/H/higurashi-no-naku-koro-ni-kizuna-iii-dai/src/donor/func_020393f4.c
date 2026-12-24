/* compiler: 2.0/sp1p5  */
/* func_020bb110 from simpsons-game/src/auto/func_020bb110.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02039394(M2C_UNK);
extern void func_02039cf8(void);
extern void func_02039d04(void);
s32 func_020393f4(s32 arg0) {
    func_02039cf8();
    func_02039394(arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x60))) = 0xFFFFF;
    func_02039d04();
    return 1;
}
