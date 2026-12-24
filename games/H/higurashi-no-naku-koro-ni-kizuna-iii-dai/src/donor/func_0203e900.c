/* compiler: 2.0/sp2p2  */
/* func_020419b8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020419b8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020044b0();
extern M2C_UNK func_02004568();
extern M2C_UNK func_0203db90();
extern M2C_UNK data_0210b6e4;
void func_0203e900(void) {
    if ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x10))) == 1) {
        do {
            func_02004568((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x264))));
            func_0203db90();
            (*(s32 *) ((s8 *) (&data_0210b6e4) + (0x26C))) = (s32) ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x26C))) + 1);
            func_020044b0(0);
        } while ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x10))) == 1);
    }
    (*(s32 *) ((s8 *) (&data_0210b6e4) + (0x14))) = 1;
}
