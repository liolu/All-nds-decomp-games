/* compiler: 1.2/sp3  */
/* func_02023c24 from atama-de-do-kotencotenco/src/donor/func_02023c24.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c250c();
extern M2C_UNK func_020b86e0();
extern M2C_UNK func_020bb39c();
extern M2C_UNK func_020c249c();
extern s32 data_021f86f0;
extern M2C_UNK data_021f8f68;
void func_020bb400(void *arg0) {
    func_020c250c(&data_021f8f68);
    if (data_021f86f0 != 0) {
        func_020c250c(data_021f86f0 + 0x4C8);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1E) >> 0x1F) != 0) {
        func_020b86e0(arg0);
    }
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) != 0) {
        (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x16C)))(arg0);
    }
    func_020bb39c(arg0);
    func_020c249c(&data_021f8f68);
    if (data_021f86f0 == 0) {
        return;
    }
    func_020c249c(data_021f86f0 + 0x4C8);
}
