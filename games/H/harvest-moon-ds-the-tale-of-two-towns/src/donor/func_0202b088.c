/* compiler: 2.0/sp1p5  */
/* func_02142554 from harvest-moon-ds/src/auto/func_02142554.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020295ac(void);
extern void func_020295c0(M2C_UNK);
extern M2C_UNK *data_020603a8;
s32 func_0202b088(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020295ac();
    var_r4  = 0;
    var_r1  = data_020603a8;
    if (var_r1 != ((void *) 0)) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != ((void *) 0));
    }
    func_020295c0(temp_r0);
    return var_r4;
}
