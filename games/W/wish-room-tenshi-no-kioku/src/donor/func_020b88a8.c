/* compiler: 1.2/sp3  */
/* func_02022064 from atama-de-do-kotencotenco/src/donor/func_02022064.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b8878(void *);
extern M2C_UNK func_020c451c(s32, M2C_UNK, s32, M2C_UNK);
extern s32 func_020c49dc();
extern M2C_UNK func_020c4a1c(s32);
extern M2C_UNK func_020c4aac(M2C_UNK);
extern M2C_UNK func_020c9830(void *);
extern M2C_UNK func_020c9848(void *);
void func_020b88a8(void *arg0) {
    s32 temp_r5;

    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F) != 0) {
        func_020c451c((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
        func_020c9848(arg0 + 8);
        func_020c9830(arg0 + 0x14);
        (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~2);
        temp_r5                             = func_020c49dc();
        func_020c4aac(1);
        func_020c4a1c(temp_r5);
    }
    func_020b8878(arg0);
}
