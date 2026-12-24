/* compiler: 2.0/sp2p2  */
/* func_02041a10 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041a10.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020044b0();
extern M2C_UNK func_0203d728();
extern M2C_UNK func_0203d738();
extern s32 func_0203dbb0();
extern M2C_UNK func_0203ee78();
extern M2C_UNK data_0210b6a4;
extern M2C_UNK data_0210b6e4;
void func_0203e958(void) {
    if ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0))) == 1) {
        do {
            if (func_0203dbb0() == 0) {
                func_0203d728();
                if ((*(s32 *) ((s8 *) (&data_0210b6a4) + (0x10))) == 0) {
                    (*(s32 *) ((s8 *) (&data_0210b6a4) + (0x10))) = 1;
                    func_0203ee78();
                }
                func_0203d738();
                func_020044b0(0);
            }
            (*(s32 *) ((s8 *) (&data_0210b6e4) + (0x270))) = (s32) ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0x270))) + 1);
        } while ((*(s32 *) ((s8 *) (&data_0210b6e4) + (0))) == 1);
    }
    (*(s32 *) ((s8 *) (&data_0210b6e4) + (4))) = 1;
}
