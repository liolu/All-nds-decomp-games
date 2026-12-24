/* compiler: 2.0/sp2p2  */
/* func_020451fc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020451fc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02044ec4();
extern M2C_UNK data_0210c9ac;
void func_02042394(void) {
    if ((*(s32 *) ((s8 *) (&data_0210c9ac) + (0x10))) == 0) {
        func_02044ec4();
    }
    (*(s32 *) ((s8 *) (&data_0210c9ac) + (0x10))) = (s32) ((*(s32 *) ((s8 *) (&data_0210c9ac) + (0x10))) + 1);
}
