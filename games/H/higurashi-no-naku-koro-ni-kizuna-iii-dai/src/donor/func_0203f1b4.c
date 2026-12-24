/* compiler: 2.0/sp2p2  */
/* func_02042090 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02042090.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203f0b8(M2C_UNK);
extern void func_0203f130(void *);
void func_0203f1b4(s32 arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x50))) == 1) {
        func_0203f0b8(arg0);
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x50))) != 2) {
        return;
    }
    func_0203f130((void *) arg0);
}
