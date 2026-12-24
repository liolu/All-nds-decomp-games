/* compiler: 2.0/sp2p2  */
/* func_02048124 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02048124.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020425b4();
extern M2C_UNK func_020427b0();
void func_020452e8(void *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***) ((s8 *) (arg0) + (0x10)));
    if ((*(s32(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x24)))(temp_r0, 1) < 0x24) {
        return;
    }
    func_020425b4((*(s32 *) ((s8 *) (arg0) + (0))));
    func_020427b0((*(s32 *) ((s8 *) (arg0) + (0))));
    (*(s8 *) ((s8 *) (arg0) + (9))) = 2;
}
