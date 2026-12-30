/* compiler: 1.2/sp2p3  */
/* func_02010084 from atama-de-do-kotencotenco/src/donor/func_02010084.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1d18(void *);
extern M2C_UNK func_020c1f74(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_020c3358();
extern M2C_UNK func_020c336c(s32);
extern M2C_UNK func_020cd510(M2C_UNK *);
extern void *data_021fc22c;
extern M2C_UNK data_021fc230;
extern M2C_UNK data_021fc654;
extern M2C_UNK func_020cd424;
void func_020cd524(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c3358();
    if (data_021fc22c == ((void *) 0)) {
        data_021fc22c = arg0;
        func_020cd510(arg0 + 0xC4);
        func_020cd510(&data_021fc230);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_020c1f74(arg0, &func_020cd424, arg0, &data_021fc654, 0x400, 0x14);
        func_020c1d18(arg0);
    }
    func_020c336c(temp_r4);
}
