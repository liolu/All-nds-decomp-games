/* compiler: 2.0/sp2p2  */
/* func_0203e0bc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203e0bc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02038d38();
extern s32 func_02038d48();
extern s32 func_02038d64();
extern void func_02038cb0();
extern void func_02038cb8();
extern void func_02038cc0();
extern void func_02038c88();
extern void func_02038e34();
extern M2C_UNK func_02037728();
extern M2C_UNK data_020e2d04;
void func_0203afb4(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    void **temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r1;

    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (4)));
    temp_r5 = (*(void ***) ((s8 *) (arg0) + (0x14)));
    temp_r6 = func_02038d38(temp_r4);
    temp_r7 = func_02038d48(temp_r4);
    temp_r8 = func_02038d64(temp_r4);
    if (((u32) (u8) (s8) ((*(s8 *) ((s8 *) (arg0) + (2))) - 2) <= 1U) && ((*(s8 *) ((s8 *) (arg0) + (0x6C))) == 0)) {
        func_02038cb0((*(s32 *) ((s8 *) (arg0) + (4))), -1);
        return;
    }
    (*(M2C_UNK(**)(void **, M2C_UNK, s32, M2C_UNK *))((s8 *) (*temp_r5) + (0x18)))(temp_r5, 1,
                                                                                   (*(s32 *) ((s8 *) (arg0) + (0x50))), sp0);
    if ((*(s32 *) ((s8 *) (sp0) + (4))) < (s32) (*(s32 *) ((s8 *) (arg0) + (0x50)))) {
        func_02037728(&data_020e2d04);
    }
    (*(M2C_UNK(**)(void **, M2C_UNK, M2C_UNK *))((s8 *) (*temp_r5) + (0x20)))(temp_r5, 0, sp0);
    func_02038cb8(temp_r4, 0);
    temp_r1                             = temp_r8 - temp_r6;
    (*(s32 *) ((s8 *) (arg0) + (0x90))) = temp_r1;
    func_02038cb0(temp_r4, temp_r1);
    func_02038cc0(temp_r4, temp_r7);
    func_02038c88(temp_r4, temp_r6);
    if ((*(s8 *) ((s8 *) (arg0) + (2))) == 2) {
        (*(M2C_UNK(**)(void **))((s8 *) (*temp_r5) + (0x14)))(temp_r5);
        (*(M2C_UNK(**)(void **, M2C_UNK, s32, M2C_UNK *))((s8 *) (*temp_r5) + (0x18)))(temp_r5, 1, temp_r7, sp0);
        (*(M2C_UNK(**)(void **, M2C_UNK, M2C_UNK *))((s8 *) (*temp_r5) + (0x20)))(temp_r5, 0, sp0);
    }
    func_02038e34(temp_r4);
    (*(s32 *) ((s8 *) (arg0) + (0x4C))) += 1;
}
