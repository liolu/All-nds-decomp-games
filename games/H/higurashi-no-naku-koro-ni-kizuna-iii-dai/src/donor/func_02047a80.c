/* compiler: 2.0/sp2p2  */
/* func_0204a650 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a650.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020463e0();
extern void func_020463ec();
void func_02047a80(void *arg0) {
    s32 temp_r1;
    void **temp_r0;

    func_020463e0();
    if (((*(s32 *) ((s8 *) (arg0) + (0x68))) == 0) && ((*(s32 *) ((s8 *) (arg0) + (0x6C))) == 1)) {
        temp_r0 = (*(void ***) ((s8 *) (arg0) + (8)));
        (*(M2C_UNK(**)(void **, M2C_UNK))((s8 *) (*temp_r0) + (0x20)))(temp_r0, 0);
    }
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x10)));
    temp_r1                             = (*(s32 *) ((s8 *) (arg0) + (0x10))) + 1;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = temp_r1;
    if (temp_r1 >= (s32) (*(s32 *) ((s8 *) (arg0) + (0xA8)))) {
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) ((struct {
                                             u8 p[0x18];
                                             struct {
                                                 s32 v;
                                                 u8 q[8];
                                             } e[1];
                                         } *) (arg0))
                                             ->e[(*(s32 *) ((s8 *) (arg0) + (0x14)))]
                                             .v;
    (*(void ***) ((s8 *) (arg0) + (8))) = (void **) ((struct {
                                              u8 p[0x18];
                                              struct {
                                                  void **v;
                                                  u8 q[8];
                                              } e[1];
                                          } *) (arg0))
                                              ->e[(*(s32 *) ((s8 *) (arg0) + (0x10)))]
                                              .v;
    func_020463ec();
}
