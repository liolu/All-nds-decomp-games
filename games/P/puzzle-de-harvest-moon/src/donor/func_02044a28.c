/* compiler: 2.0/sp1p5  */
/* func_02142554 from harvest-moon-ds/src/auto/func_02142554.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043588(void);
extern void func_0204359c(M2C_UNK);
extern M2C_UNK *data_02076d20;
s32 func_02044a28(void) {
    M2C_UNK *var_r1;
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02043588();
    var_r4  = 0;
    var_r1  = data_02076d20;
    if (var_r1 != ((void *) 0)) {
        do {
            var_r1 = *var_r1;
            var_r4 += 1;
        } while (var_r1 != ((void *) 0));
    }
    func_0204359c(temp_r0);
    return var_r4;
}
