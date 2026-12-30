/* compiler: 2.0/sp1p5  */
/* func_02023bc0 from atama-de-do-kotencotenco/src/donor/func_02023bc0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bb53c(M2C_UNK *, void *);
extern M2C_UNK func_020bb614();
extern M2C_UNK func_020bba6c(void *);
extern s32 data_021f8770;
extern M2C_UNK data_021f9000;
void func_020bb688(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_020bb614(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x164)))(arg0);
    func_020bb53c(&data_021f9000, arg0);
    if (data_021f8770 != 0) {
        func_020bb53c(data_021f8770 + 0x4E0, arg0);
    }
    func_020bba6c(arg0);
}
