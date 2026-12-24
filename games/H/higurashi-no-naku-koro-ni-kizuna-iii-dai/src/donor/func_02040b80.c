/* compiler: 2.0/sp2p2  */
/* func_020439e0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020439e0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);
extern s32 func_02040b18(M2C_UNK);
void func_02040b80(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    (*(s32 *) ((s8 *) (arg0) + (4)))    = 0x800;
    temp_r0                             = func_02040b18(arg0 + 0x1C);
    (*(s32 *) ((s8 *) (arg0) + (8)))    = temp_r0;
    temp_r1                             = (*(s32 *) ((s8 *) (arg0) + (4)));
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = _s32_div_f(temp_r0 + (temp_r1 - 1), temp_r1);
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = 0;
    (*(s8 *) ((s8 *) (arg0) + (1)))     = 0;
    (*(s8 *) ((s8 *) (arg0) + (0)))     = 1;
}
