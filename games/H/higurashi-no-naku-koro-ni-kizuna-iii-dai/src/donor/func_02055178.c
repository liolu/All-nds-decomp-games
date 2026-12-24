/* compiler: 2.0/sp2p2  */
/* func_0202c1c4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c1c4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02055ef4(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020eac28;
s32 func_02055178(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 (*temp_ip)(arg0, arg1, arg2, arg3);

    temp_ip = (*(s32(**)())((s8 *) (*arg0) + (0)));
    if (temp_ip != ((void *) 0)) {
        return temp_ip(arg0, arg1, arg2, arg3);
    }
    func_02055ef4(0, &data_020eac28, 0);
    return 0;
}
