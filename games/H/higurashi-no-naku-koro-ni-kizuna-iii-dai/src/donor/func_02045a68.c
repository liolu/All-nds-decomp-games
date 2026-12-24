/* compiler: 2.0/sp1p5  */
/* func_020c6124 from simpsons-game/src/auto/func_020c6124.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e80c(void *, M2C_UNK, M2C_UNK);
void func_02045a68(void *arg0, void **arg1) {
    s32 temp_r1;
    s32 temp_r6;

    if (arg0 == ((void *) 0)) {
        return;
    }
    func_0200e80c(arg0, 0, 0x2C);
    (*(void ***) ((s8 *) (arg0) + (4))) = arg1;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
    temp_r6                             = (*(s32(**)(void **, M2C_UNK))((s8 *) (*arg1) + (0x24)))(arg1, 1);
    temp_r1                             = temp_r6 + (*(s32(**)(void **, M2C_UNK))((s8 *) (*arg1) + (0x24)))(arg1, 0);
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = temp_r1;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = (s32) ((s32) (temp_r1 + ((u32) (temp_r1 >> 1) >> 0x1E)) >> 2);
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 1;
}
