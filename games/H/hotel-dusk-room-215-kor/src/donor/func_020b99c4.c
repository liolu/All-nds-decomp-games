/* compiler: 2.0/sp2p2  */
/* func_0202b3bc from advance-wars-days-of-ruin/src/auto/func_0202b3bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b8ac0();
extern M2C_UNK func_020ba84c();
extern M2C_UNK data_021f85a4;
void func_020b99c4(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_020ba84c();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_020b8ac0(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x24) + (s32) &data_021f85a4 + 0xC, arg0);
}
