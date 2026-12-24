/* compiler: 2.0/sp2p2  */
/* func_0203ff80 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203ff80.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e80c();
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e324c;
extern M2C_UNK data_020e3258;
extern M2C_UNK data_020e3274;
extern M2C_UNK data_020e3280;
void func_0203ce78(void *arg0) {
    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e324c, &data_020e3258);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203cc80(&data_020e3274, &data_020e3280);
        return;
    }
    func_0200e80c(arg0, 0, 0x24);
    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
}
