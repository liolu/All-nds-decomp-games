/* compiler: 2.0/sp2p2  */
/* func_0204522c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204522c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02044f74();
extern M2C_UNK data_0210c9ac;
void func_020423c4(void) {
    s32 temp_r1;

    temp_r1                                       = (*(s32 *) ((s8 *) (&data_0210c9ac) + (0x10))) - 1;
    (*(s32 *) ((s8 *) (&data_0210c9ac) + (0x10))) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    func_02044f74();
}
