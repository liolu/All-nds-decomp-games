/* compiler: 2.0/sp1p5  */
/* func_020e00ec from resident-evil-deadly-silence/src/auto/func_020e00ec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020353e8(M2C_UNK);
void func_02037f08(s32 arg0, s32 arg1) {
    (*(s32 *) ((s8 *) (arg0) + (8))) = arg1;
    func_020353e8((*(s32 *) ((s8 *) (arg0) + (4))));
}
