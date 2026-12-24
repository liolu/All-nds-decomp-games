/* compiler: 2.0/sp2p2  */
/* func_0203d570 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203d570.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203635c();
extern M2C_UNK func_02036368();
extern M2C_UNK func_02037f58(s32);
extern M2C_UNK func_0203eee4(s32, M2C_UNK);
extern M2C_UNK func_0203eef0(s32, M2C_UNK);
extern M2C_UNK func_02048bec();
void func_0203a468(void *arg0) {
    void **temp_r0;

    func_0203635c();
    func_0203eee4((*(s32 *) ((s8 *) (arg0) + (0xC))), 0);
    func_0203eef0((*(s32 *) ((s8 *) (arg0) + (0xC))), 0);
    func_02037f58((*(s32 *) ((s8 *) (arg0) + (4))));
    if ((*(s8 *) ((s8 *) (arg0) + (2))) == 2) {
        temp_r0 = (*(void ***) ((s8 *) (arg0) + (0x14)));
        if (temp_r0 != ((void *) 0)) {
            (*(void ***) ((s8 *) (arg0) + (0x14))) = ((void *) 0);
            (*(M2C_UNK(**)())((s8 *) (*temp_r0) + (0xC)))(temp_r0);
        }
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x74))) != 0) {
        func_02048bec();
    }
    (*(void ***) ((s8 *) (arg0) + (0x14))) = ((void *) 0);
    (*(s8 *) ((s8 *) (arg0) + (1)))        = 0;
    (*(s8 *) ((s8 *) (arg0) + (0xA8)))     = 0;
    func_02036368();
}
