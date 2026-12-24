/* compiler: 1.2/sp2p3  */
/* func_02010084 from atama-de-do-kotencotenco/src/donor/func_02010084.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1a2c(void *);
extern M2C_UNK func_020c1c88(void *, M2C_UNK *, void *, M2C_UNK *, s32, s32);
extern s32 func_020c306c();
extern M2C_UNK func_020c3080(s32);
extern M2C_UNK func_020cd224(M2C_UNK *);
extern void *data_021fc1ac;
extern M2C_UNK data_021fc1b0;
extern M2C_UNK data_021fc5d4;
extern M2C_UNK func_020cd138;
void func_020cd238(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020c306c();
    if (data_021fc1ac == ((void *) 0)) {
        data_021fc1ac = arg0;
        func_020cd224(arg0 + 0xC4);
        func_020cd224(&data_021fc1b0);
        (*(s32 *) ((s8 *) (arg0) + (0xC0))) = 0;
        func_020c1c88(arg0, &func_020cd138, arg0, &data_021fc5d4, 0x400, 0x14);
        func_020c1a2c(arg0);
    }
    func_020c3080(temp_r4);
}
