/* compiler: 2.0/sp1p5  */
/* SND_CountReservedCommand from blue-dragon-awakened-shadow/src/auto/SND_CountReservedCommand.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200e9a4(void);
extern void func_0200e9b8(M2C_UNK);
extern M2C_UNK data_020a62a0;
s32 func_02010394(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0200e9a4();
    var_r4  = 0;
    var_r1  = (*( M2C_UNK **) ((s8 *) (&data_020a62a0) + ( 8))) ;
    if (var_r1 != ((void *) 0) ) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != ((void *) 0) );
    }
    func_0200e9b8(temp_r0);
    return var_r4;
}
