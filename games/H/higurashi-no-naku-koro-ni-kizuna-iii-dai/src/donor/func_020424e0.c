/* compiler: 2.0/sp2p2  */
/* func_02045348 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02045348.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e80c();
extern s32 func_02044f8c();
extern M2C_UNK func_02044fd4();
void func_020424e0(void *arg0) {
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (0x1B4)));
    func_0200e80c(arg0 + 0x1B8, 0, 0x30);
    func_0200e80c(arg0 + 0x1E8, 0, 0x3C);
    func_0200e80c(arg0 + 0x224, 0, 0x100);
    func_0200e80c(arg0 + 0x324, 0, 0x100);
    func_0200e80c(arg0 + 0x424, 0, 0x300);
    func_0200e80c((*(void **) ((s8 *) (arg0) + (0))), 0, 0x180);
    func_0200e80c(arg0 + 0x724, 0, 0x300);
    (*(s8 *) ((s8 *) (arg0) + (0x1A9)))  = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1AC))) = 0;
    if ((*(s32 *) ((s8 *) (arg0) + (0x1B4))) == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x1B4))) = 0;
    func_02044fd4();
    (*(s32 *) ((s8 *) (arg0) + (0x1B4))) = func_02044f8c(temp_r4, 0x81C);
}
