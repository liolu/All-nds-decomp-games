/* compiler: 2.0/sp1p5  */
/* func_020bafc8 from simpsons-game/src/auto/func_020bafc8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02039420(M2C_UNK);
extern void func_02039cf8(void);
extern void func_02039d04(void);
void func_02039284(s32 arg0) {
    func_02039420(arg0);
    func_02039cf8();
    if ((*(s8 *) ((s8 *) (arg0) + (0x4D))) == 1) {
        (*(s8 *) ((s8 *) (arg0) + (0x4A))) = 1;
    }
    (*(s8 *) ((s8 *) (arg0) + (0x49))) = 0;
    func_02039d04();
}
