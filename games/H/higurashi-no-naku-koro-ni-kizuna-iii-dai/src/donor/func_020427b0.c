/* compiler: 2.0/sp2p2  */
/* func_02045618 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02045618.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020429a4();
extern M2C_UNK func_02042aac();
extern M2C_UNK func_02042b58();
extern M2C_UNK func_02042c5c();
extern s32 func_02045d3c();
extern s32 func_02045e1c();
s32 func_020427b0(void *arg0) {
    s32 temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (0x1B0))) == 0) {
        return -1;
    }
    temp_r0 = func_02045e1c();
    if (temp_r0 == -1) {
        return -1;
    }
    if (temp_r0 != 1) {
        return 1;
    }
    if (func_02045d3c((*(s32 *) ((s8 *) (arg0) + (0x1B0))), 0x14) == 0) {
        return -1;
    }
    if (func_020429a4((*(s32 *) ((s8 *) (arg0) + (0x1B0))), arg0 + 0x1B8) < 0) {
        return -1;
    }
    func_02042aac(arg0 + 0x1B8, arg0 + 0x1E8);
    func_02042b58((*(s32 *) ((s8 *) (arg0) + (0x1B0))), arg0 + 0x1E8, arg0 + 0x224);
    func_02042c5c((*(s32 *) ((s8 *) (arg0) + (0x1B0))), arg0 + 0x1E8, arg0 + 0x224, arg0 + 0x324, arg0 + 0x424);
    (*(s8 *) ((s8 *) (arg0) + (0x1A9)))  = 1;
    (*(s32 *) ((s8 *) (arg0) + (0x1AC))) = 0;
    return 0;
}
