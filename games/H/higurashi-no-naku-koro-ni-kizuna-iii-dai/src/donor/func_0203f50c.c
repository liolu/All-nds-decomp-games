/* compiler: 2.0/sp2p2  */
/* func_020423e8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020423e8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_020096d4();
extern s32 func_0200e80c();
void func_0203f50c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x4C)));
    temp_r1 = arg0 + 4;
    if (temp_r0 == temp_r1) {
        func_020096d4(temp_r0, temp_r1);
    }
    (*(s8 *) ((s8 *) (arg0) + (0))) = 0;
    func_0200e80c(arg0, 0, 0x84);
}
