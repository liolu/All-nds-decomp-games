/* compiler: 2.0/sp1p5 */
/* FS_SetDefaultDMA from heroes-of-mana/src/auto/FS_SetDefaultDMA.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020abd1c;
extern M2C_UNK data_020abd34;
extern M2C_UNK func_02006a40();
extern void func_02006a54(s32 arg0);
extern s32 func_02009d04(void *arc);
extern void func_02009da0(void *arc);
u32 func_0200a60c(u32 dma) {
    s32 saved;
    s32 old;
    s32 suspended;

    saved                                        = func_02006a40();
    old                                          = (*(s32 *) ((s8 *) (&data_020abd1c) + (0x4)));
    suspended                                    = func_02009d04(&data_020abd34);
    (*(s32 *) ((s8 *) (&data_020abd1c) + (0x4))) = dma;
    if (suspended != 0) {
        func_02009da0(&data_020abd34);
    }
    func_02006a54(saved);
    return old;
}
