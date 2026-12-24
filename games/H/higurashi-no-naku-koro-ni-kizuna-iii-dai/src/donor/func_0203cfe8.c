/* compiler: 2.0/sp2p2  */
/* func_020400f0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020400f0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e3348;
extern M2C_UNK data_020e3354;
extern M2C_UNK data_020e3370;
extern M2C_UNK data_020e337c;
void func_0203cfe8(void *arg0) {
    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e3348, &data_020e3354);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203cc80(&data_020e3370, &data_020e337c);
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) (*(s32 *) ((s8 *) (arg0) + (0x18)));
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
}
