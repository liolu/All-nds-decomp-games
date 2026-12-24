/* compiler: 1.2/b56  */
/* func_021144d8 from advance-wars-dual-strike/src/auto/func_021144d8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c263c();
extern M2C_UNK func_020c4418();
extern M2C_UNK func_020c442c();
void func_020c52a0(void *arg0) {
    void *temp_r6;
    void *var_r0;

    func_020c442c();
    var_r0 = (*(void **) ((s8 *) (arg0) + (0x18)));
    if (var_r0 != ((void *) 0)) {
        do {
            temp_r6                              = (*(void **) ((s8 *) (var_r0) + (4)));
            (*(s32 *) ((s8 *) (var_r0) + (0)))   = 0;
            (*(void **) ((s8 *) (var_r0) + (4))) = ((void *) 0);
            func_020c263c(var_r0, 8);
            var_r0 = temp_r6;
        } while (temp_r6 != ((void *) 0));
    }
    func_020c4418();
}
