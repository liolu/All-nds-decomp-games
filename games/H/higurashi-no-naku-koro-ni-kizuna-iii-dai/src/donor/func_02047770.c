/* compiler: 2.0/sp2p2  */
/* func_0204a340 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a340.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020479d8();
extern M2C_UNK func_02047df4();
extern M2C_UNK func_02047e0c();
extern M2C_UNK func_02047fbc();
extern M2C_UNK func_02047fcc();
extern M2C_UNK func_02047d6c;
void func_02047770(void *arg0, void *arg1, M2C_UNK arg2, s8 arg3) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = (*(s32 *) ((s8 *) (arg1) + (8)));
    func_020479d8(arg0, 1);
    temp_r0 = (*(void ***) ((s8 *) (arg0) + (8)));
    (*(M2C_UNK(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x20)))(temp_r0, 1);
    (*(s32 *) ((s8 *) (arg0) + (0x6C))) = 1;
    func_02047df4(temp_r4, -0x3C0);
    func_02047e0c(temp_r4, (*(s32 *) ((s8 *) (arg0) + (0xC4))), (*(s32 *) ((s8 *) (arg0) + (0xB4))), arg2,
                  (*(s32 *) ((s8 *) (arg0) + (0xC0))));
    func_02047fbc(temp_r4, &func_02047d6c, arg0, 1);
    func_02047fcc(temp_r4, &func_02047d6c, arg0, 4);
    (*(s8 *) ((s8 *) (arg1) + (4))) = 2;
    (*(s8 *) ((s8 *) (arg1) + (5))) = arg3;
}
