/* compiler: 2.0/sp2p2  */
/* func_02041944 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041944.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020044b0();
extern M2C_UNK func_02004568();
extern M2C_UNK func_0203db60();
extern M2C_UNK func_0203db70();
extern M2C_UNK func_0203edb8();
extern M2C_UNK data_0210b6e4;
extern M2C_UNK data_0210b7c8;
void func_0203e88c(void) {
    if ((*(s32 *) ((s8 *) (&data_0210b6e4) + (8))) == 1) {
        do {
            if ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x14))) == 1) {
                func_02004568((*(M2C_UNK **) ((s8 *) (&data_0210b6e4) + (0x264))));
            } else {
                func_02004568(&data_0210b7c8);
            }
            func_0203db60();
            func_0203db70();
            (*(s32 *) ((s8 *) (&data_0210b6e4) + (0x268))) = (s32) ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x268))) + 1);
            func_020044b0(0);
        } while ((*(s32 *) ((s8 *) (&data_0210b6e4) + (8))) == 1);
    }
    func_0203edb8();
}
