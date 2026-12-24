/* compiler: 2.0/sp2p2  */
/* func_02049b84 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049b84.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046a14();
extern M2C_UNK func_02047510();
extern M2C_UNK func_02048c58();
extern M2C_UNK data_020e5aac;
void func_02046e74(void *arg0, M2C_UNK arg1) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x58))) == 0) {
        func_02046a14(&data_020e5aac);
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = 0;
    func_02048c58((*(s32 *) ((s8 *) (arg0) + (0x34))), 0x100, arg1, 0x100);
    func_02047510(arg0, arg0 + 0x30);
}
