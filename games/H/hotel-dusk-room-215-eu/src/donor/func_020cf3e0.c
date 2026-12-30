/* compiler: 1.2/sp2p3  */
/* func_02010084 from atama-de-do-kotencotenco/src/donor/func_02010084.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3ad0(void *);
extern M2C_UNK func_020c3d2c(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_020c5198();
extern M2C_UNK func_020c51ac(s32);
extern M2C_UNK func_020cf3cc(M2C_UNK *);
extern void *data_021ff6ec;
extern M2C_UNK data_021ff6f0;
extern M2C_UNK data_021ffb14;
extern M2C_UNK func_020cf2e0;
void func_020cf3e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c5198();
    if (data_021ff6ec == ((void *) 0)) {
        data_021ff6ec = arg0;
        func_020cf3cc(arg0 + 0xC4);
        func_020cf3cc(&data_021ff6f0);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_020c3d2c(arg0, &func_020cf2e0, arg0, &data_021ffb14, 0x400, 0x14);
        func_020c3ad0(arg0);
    }
    func_020c51ac(temp_r4);
}
