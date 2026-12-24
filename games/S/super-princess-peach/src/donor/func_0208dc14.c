/* compiler: 1.2/sp2p3  */
/* func_020fee08 from sims-2-the/src/auto/func_020fee08.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c7bd4(void *);
extern s32 func_020c93e8();
extern M2C_UNK func_020c93fc(s32);
extern M2C_UNK func_0208eb3c(void *);
void func_0208dc14(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020c93e8();
    func_0208eb3c(arg0);
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) & ~0x4F);
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = arg1;
    func_020c7bd4(arg0 + 0x18);
    func_020c93fc(temp_r4);
}
