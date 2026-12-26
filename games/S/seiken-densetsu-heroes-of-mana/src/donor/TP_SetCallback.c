/* compiler: 1.2/sp2p3  */
/* func_0201681c from seiken-densetsu-heroes-of-mana/src/auto/func_0201681c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560();
extern M2C_UNK func_02010574();
extern M2C_UNK data_0203c414;
void TP_SetCallback(s32 arg0) {
    M2C_UNK t;

    t                                            = func_02010560();
    (*(s32 *) ((s8 *) (&data_0203c414) + (0x0))) = arg0;
    func_02010574(t);
}
