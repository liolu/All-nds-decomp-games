/* compiler: 2.0/sp1p5  */
/* func_02025250 from blue-dragon-plus/src/auto/func_02025250.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02069ea0(M2C_UNK, void *);
extern M2C_UNK data_0207b160;
void func_0206890c(void *arg0, M2C_UNK arg1) {
    func_02069ea0(arg1, arg0);
    (*(s32 *) ((s8 *) (arg0) + (4))) =
        (s32) ((s32 *) &data_0207b160)[(*(u8 *) ((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (7)))];
}
