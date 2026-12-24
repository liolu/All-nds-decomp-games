/* compiler: 2.0/sp2p2  */
/* func_0203d60c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203d60c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02037728(M2C_UNK *);
extern M2C_UNK func_02039268();
extern M2C_UNK func_0203a468(void *);
extern M2C_UNK func_02048c28(s32);
extern M2C_UNK data_020e2a14;
void func_0203a504(void *arg0) {
    void **temp_r0;

    if (arg0 == ((void *) 0)) {
        func_02037728(&data_020e2a14);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (8))) != 0) {
        func_02039268();
    }
    if ((*(s8 *) ((s8 *) (arg0) + (2))) == 4) {
        func_02048c28((*(s32 *) ((s8 *) (arg0) + (0x94))));
        temp_r0 = (*(void ***) ((s8 *) (arg0) + (0x14)));
        if (temp_r0 != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (*temp_r0) + (0x14)))(temp_r0);
        }
    }
    func_0203a468(arg0);
}
