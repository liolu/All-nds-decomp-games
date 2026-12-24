/* compiler: 2.0/sp2p2  */
/* func_0202c234 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c234.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02055ef4(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020eac64;
s32 func_02055228(void **arg0, s32 arg1) {
    s32 (*temp_r2)(arg0, arg1);

    temp_r2 = (*(s32(**)())((s8 *) (*arg0) + (0xC)));
    if (temp_r2 != ((void *) 0)) {
        return temp_r2(arg0, arg1);
    }
    func_02055ef4(0, &data_020eac64, 0);
    return 0;
}
