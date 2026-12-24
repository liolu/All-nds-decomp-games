/* compiler: 1.2/sp2p3  */
/* func_02006180 from atama-de-do-kotencotenco/src/donor/func_02006180.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1ba8(s32);
extern M2C_UNK func_020c21d0(void *, M2C_UNK (*)(s32));
extern M2C_UNK func_020c2288(void *);
extern s32 data_021f95fc;
void func_020c1bec(void *arg0, s32 arg1) {
    if (data_021f95fc != 0) {
        func_020c21d0(arg0, func_020c1ba8);
        (*(s32 *) ((s8 *) (arg0) + (4)))    = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) | 0x80);
        (*(s32 *) ((s8 *) (arg0) + (0x64))) = 1;
        func_020c2288(arg0);
        return;
    }
    func_020c1ba8(arg1);
}
