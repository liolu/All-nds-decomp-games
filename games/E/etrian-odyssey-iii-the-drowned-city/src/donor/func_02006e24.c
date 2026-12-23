/* compiler: 2.0/sp1p5  */
/* SND_CountReservedCommand from blue-dragon-awakened-shadow/src/auto/SND_CountReservedCommand.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(M2C_UNK);
extern M2C_UNK data_020eda5c;
s32 func_02006e24(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = _Z20DisableIRQInterruptsv();
    var_r4  = 0;
    var_r1  = (*(M2C_UNK **) ((s8 *) (&data_020eda5c) + (8)));
    if (var_r1 != ((void *) 0)) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != ((void *) 0));
    }
    _Z20SetIRQInterruptStatei(temp_r0);
    return var_r4;
}
