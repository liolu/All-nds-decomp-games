/* compiler: 1.2/sp3  */
/* func_02023c24 from atama-de-do-kotencotenco/src/donor/func_02023c24.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c27f8();
extern M2C_UNK func_020b89cc();
extern M2C_UNK func_020bb688();
extern M2C_UNK func_020c2788();
extern s32 data_021f8770;
extern M2C_UNK data_021f8fe8;
void func_020bb6ec(void *arg0) {
    func_020c27f8(&data_021f8fe8);
    if (data_021f8770 != 0) {
        func_020c27f8(data_021f8770 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_020b89cc(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_020bb688(arg0);
    func_020c2788(&data_021f8fe8);
    if (data_021f8770 == 0) {
        return;
    }
    func_020c2788(data_021f8770 + 0x4C8);
}
