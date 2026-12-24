/* compiler: 2.0/sp1p5  */
/* func_020c6068 from simpsons-game/src/auto/func_020c6068.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e80c(s32, M2C_UNK, M2C_UNK);
s32 func_020459ac(void **arg0, s32 arg1, u32 arg2) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;

    if (arg2 < 0x34U) {
        return 0;
    }
    temp_r4 = (arg1 + 7) & ~7;
    func_0200e80c(temp_r4, 0, 0x2C);
    (*(void ***) ((s8 *) (temp_r4) + (4))) = arg0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x10))) = 0;
    temp_r6                                = (*(s32(**)(void **, M2C_UNK))((s8 *) (*arg0) + (0x24)))(arg0, 1);
    temp_r1                                = temp_r6 + (*(s32(**)(void **, M2C_UNK))((s8 *) (*arg0) + (0x24)))(arg0, 0);
    (*(s32 *) ((s8 *) (temp_r4) + (0x14))) = temp_r1;
    (*(s32 *) ((s8 *) (temp_r4) + (0x18))) = (s32) ((s32) (temp_r1 + ((u32) (temp_r1 >> 1) >> 0x1E)) >> 2);
    (*(s32 *) ((s8 *) (temp_r4) + (0x24))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x20))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0)))    = 1;
    return temp_r4;
}
