/* compiler: 1.2/sp3  */
/* func_02023b84 from atama-de-do-kotencotenco/src/donor/func_02023b84.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b8924();
void func_020bb328(void *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0x120)));
    if (temp_r1 == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x120))) = (s32) (temp_r1 - 1);
    if ((*(s32 *) ((s8 *) (arg0) + (0x120))) != 0) {
        return;
    }
    func_020b8924(arg0);
}
