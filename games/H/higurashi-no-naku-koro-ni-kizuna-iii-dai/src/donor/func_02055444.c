/* compiler: 2.0/sp2p2  */
/* func_0202c450 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c450.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02055bd4(M2C_UNK, M2C_UNK);
void func_02055444(s32 arg0) {
    void *temp_r4;
    void *var_r1;

    var_r1 = (*(void **) ((s8 *) (arg0) + (0x10)));
    do {
        temp_r4 = (*(void **) ((s8 *) (var_r1) + (4)));
        func_02055bd4(arg0, (s32) var_r1);
        var_r1 = temp_r4;
    } while (temp_r4 != ((void *) 0));
}
