/* compiler: 2.0/sp2p2  */
/* func_020416a4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020416a4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203dd44();
extern M2C_UNK data_020e39d0;
s32 func_0203e59c(void *arg0) {
    s32 (*temp_ip)(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 var_r2;

    if (arg0 == ((void *) 0)) {
        func_0203dd44(&data_020e39d0);
        return -1;
    }
    var_r2  = 0x7FFFFFFF;
    temp_ip = (*(s32(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x60)));
    if (temp_ip != ((void *) 0)) {
        var_r2 = temp_ip((*(s32 *) ((s8 *) (arg0) + (4))), 0x12C, 0, 0);
    }
    return var_r2;
}
