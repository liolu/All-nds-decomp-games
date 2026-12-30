/* compiler: 1.2/sp3  */
/* func_02022064 from atama-de-do-kotencotenco/src/donor/func_02022064.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b9c64(void *);
extern M2C_UNK func_020c3f7c(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_020c4690();
extern M2C_UNK func_020c4624(s32);
extern M2C_UNK func_020c4468(M2C_UNK);
extern M2C_UNK func_020c96e4(void *);
extern M2C_UNK func_020c96cc(void *);
void func_020b9bf0(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_020c3f7c((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_020c96cc(arg0 + 8);
        func_020c96e4(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_020c4690();
        func_020c4468(1);
        func_020c4624(temp_r5);
    }
    func_020b9c64(arg0);
}
