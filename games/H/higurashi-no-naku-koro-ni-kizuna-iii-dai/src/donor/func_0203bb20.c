/* compiler: 2.0/sp1p5  */
/* func_020bd7c0 from simpsons-game/src/auto/func_020bd7c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02039324(M2C_UNK);
extern M2C_UNK func_02048c20(void);
void func_0203bb20(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (8)));
    if ((temp_r0 != 0) && (func_02039324(temp_r0) == 4)) {
        (*(s16 *) ((s8 *) (arg0) + (0x60))) = -1;
        (*(s8 *) ((s8 *) (arg0) + (1)))     = 6;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x94))) == 0) {
        return;
    }
    if (func_02048c20() != 3) {
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (0x60))) = -1;
    (*(s8 *) ((s8 *) (arg0) + (1)))     = 6;
}
