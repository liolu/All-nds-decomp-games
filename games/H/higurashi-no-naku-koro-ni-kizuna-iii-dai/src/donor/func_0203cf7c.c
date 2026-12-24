/* compiler: 2.0/sp2p2  */
/* func_02040084 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040084.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e32f4;
extern M2C_UNK data_020e3300;
extern M2C_UNK data_020e331c;
extern M2C_UNK data_020e3328;
void func_0203cf7c(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e32f4, &data_020e3300);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        (*(s32 *) ((s8 *) (arg0) + (0x1C))) = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0x20))) = arg2;
        return;
    }
    func_0203cc80(&data_020e331c, &data_020e3328);
}
