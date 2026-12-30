/* compiler: 1.2/sp3  */
/* func_02023c24 from atama-de-do-kotencotenco/src/donor/func_02023c24.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c45b0();
extern M2C_UNK func_020ba784();
extern M2C_UNK func_020bd440();
extern M2C_UNK func_020c4540();
extern s32 data_021fbc30;
extern M2C_UNK data_021fc4a8;
void func_020bd4a4(void *arg0) {
    func_020c45b0(&data_021fc4a8);
    if (data_021fbc30 != 0) {
        func_020c45b0(data_021fbc30 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_020ba784(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_020bd440(arg0);
    func_020c4540(&data_021fc4a8);
    if (data_021fbc30 == 0) {
        return;
    }
    func_020c4540(data_021fbc30 + 0x4C8);
}
