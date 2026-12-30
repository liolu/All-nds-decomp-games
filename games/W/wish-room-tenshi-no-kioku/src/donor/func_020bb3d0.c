/* compiler: 1.2/sp3  */
/* func_02007140 from heroes-of-mana/src/auto/func_02007140.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b8c10();
extern M2C_UNK func_020c27f8();
extern M2C_UNK func_020bb6ec();
extern M2C_UNK func_020c2788();
extern s32 data_021f8770;
extern M2C_UNK data_021f8fe8;
void func_020bb3d0(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != (*(s32 *) ((s8 *) (arg2) + (0x12C)))) {
        return;
    }
    func_020c27f8(&data_021f8fe8);
    if (data_021f8770 != 0) {
        func_020c27f8(data_021f8770 + 0x4C8);
    }
    func_020bb6ec(arg2);
    (*(s32 *) ((s8 *) (arg2) + (0x12C))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0x130))) = 0;
    (*(s8 *) ((s8 *) (arg2) + (0x124)))  = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (0x120))) > 0) {
        func_020b8c10(arg2);
        (*(s32 *) ((s8 *) (arg2) + (0x120))) = 0;
    }
    func_020c2788(&data_021f8fe8);
    if (data_021f8770 == 0) {
        return;
    }
    func_020c2788(data_021f8770 + 0x4C8);
}
