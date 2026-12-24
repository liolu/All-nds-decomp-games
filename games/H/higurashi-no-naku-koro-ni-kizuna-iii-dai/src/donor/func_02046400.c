/* compiler: 2.0/sp2p2  */
/* func_02049110 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049110.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020469d8();
extern void func_020469a0();
extern void func_02037a44();
extern void func_0203d9ac();
extern s32 func_020487b8();
extern s32 func_02048814();
extern void func_020464c0();
extern void func_020488e4();
extern M2C_UNK func_02046a14();
extern M2C_UNK data_020e5804;
extern M2C_UNK data_020e5814;
extern M2C_UNK func_020469ec;
s32 func_02046400(s32 arg0) {
    s32 temp_r0;

    if ((func_020469d8(arg0) == 0) && ((*(s32 *) ((s8 *) (arg0) + (0x78))) == 0)) {
        func_020469a0(arg0);
        (*(s32 *) ((s8 *) (arg0) + (0x78))) = 1;
        func_02037a44();
        func_0203d9ac(2, 4, &func_020469ec, arg0, &data_020e5804);
        temp_r0                             = func_020487b8(arg0 + 0x14, 0x60);
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = temp_r0;
        if (func_02048814(temp_r0) == 0) {
            func_02046a14(&data_020e5814);
            func_020464c0(arg0);
            return 0;
        }
        func_020488e4((*(s32 *) ((s8 *) (arg0) + (0x10))), arg0);
        (*(s32 *) ((s8 *) (arg0) + (0x78))) = 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x74))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x74))) + 1);
    return 1;
}
