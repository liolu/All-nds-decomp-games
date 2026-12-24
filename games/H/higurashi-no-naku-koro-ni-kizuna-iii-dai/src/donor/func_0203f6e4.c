/* compiler: 2.0/sp2p2  */
/* func_020425c0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020425c0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020097d0();
extern M2C_UNK func_0203d728();
extern M2C_UNK func_0203d738();
extern M2C_UNK func_0203ef98();
extern M2C_UNK data_020e3d28;
void func_0203f6e4(void *arg0) {
    s8 temp_r4;

    if (arg0 == ((void *) 0)) {
        func_0203ef98(0, &data_020e3d28);
        return;
    }
    temp_r4 = (*(s8 *) ((s8 *) (arg0) + (1)));
    func_0203d728();
    (*(s8 *) ((s8 *) (arg0) + (1)))     = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x50))) = 0;
    func_0203d738();
    if (temp_r4 != 2) {
        return;
    }
    func_020097d0((*(s32 *) ((s8 *) (arg0) + (0x4C))));
}
