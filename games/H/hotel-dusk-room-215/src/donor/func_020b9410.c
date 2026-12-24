/* compiler: 1.2/sp3  */
/* func_020229bc from atama-de-do-kotencotenco/src/donor/func_020229bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b7494(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020b7284(void *, s32);
extern M2C_UNK func_020b9494();
s32 func_020b9410(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_020b7494(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020b9494();
    func_020b7284(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
