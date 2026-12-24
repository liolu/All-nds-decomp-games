/* compiler: 2.0/sp2p2  */
/* func_0204a528 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a528.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020479d8();
extern M2C_UNK func_02047e0c();
extern M2C_UNK func_02047fbc();
extern M2C_UNK func_02047fcc();
extern M2C_UNK func_02047d6c;
void func_02047958(void *arg0, void *arg1, M2C_UNK arg2, s8 arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (arg1) + (8)));
    func_020479d8(arg0, 1);
    func_02047e0c(temp_r4, arg4, (*(s32 *) ((s8 *) (arg0) + (0xB8))), arg2, (*(s32 *) ((s8 *) (arg0) + (0xC0))));
    func_02047fbc(temp_r4, &func_02047d6c, arg0, 2);
    func_02047fcc(temp_r4, &func_02047d6c, arg0, 5);
    (*(s8 *) ((s8 *) (arg1) + (4))) = 3;
    (*(s8 *) ((s8 *) (arg1) + (5))) = arg3;
}
