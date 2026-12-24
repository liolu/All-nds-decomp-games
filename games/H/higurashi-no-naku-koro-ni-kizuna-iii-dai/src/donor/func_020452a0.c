/* compiler: 2.0/sp1p5  */
/* func_020c59b4 from simpsons-game/src/auto/func_020c59b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0204259c(M2C_UNK, M2C_UNK);
extern void func_020450f4(M2C_UNK);
extern M2C_UNK func_02045a68(M2C_UNK, M2C_UNK);
void func_020452a0(s32 arg0) {
    func_020450f4(arg0);
    func_02045a68((*(s32 *) ((s8 *) (arg0) + (4))), (*(s32 *) ((s8 *) (arg0) + (0x10))));
    func_0204259c((*(s32 *) ((s8 *) (arg0) + (0))), (*(s32 *) ((s8 *) (arg0) + (4))));
    (*(s8 *) ((s8 *) (arg0) + (9))) = 1;
}
