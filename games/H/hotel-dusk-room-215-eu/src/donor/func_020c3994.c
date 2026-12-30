/* compiler: 1.2/sp2p3  */
/* func_02005e64 from atama-de-do-kotencotenco/src/donor/func_02005e64.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5198();
extern M2C_UNK func_020c51ac();
extern M2C_UNK data_021fcb54;
s32 func_020c3994(s32 arg0) {
    M2C_UNK m2c_irq;
    s32 temp_r4;

    m2c_irq                                      = func_020c5198();
    temp_r4                                      = (*(s32 *) ((s8 *) (&data_021fcb54) + (0xC)));
    (*(s32 *) ((s8 *) (&data_021fcb54) + (0xC))) = arg0;
    func_020c51ac(m2c_irq);
    return temp_r4;
}
