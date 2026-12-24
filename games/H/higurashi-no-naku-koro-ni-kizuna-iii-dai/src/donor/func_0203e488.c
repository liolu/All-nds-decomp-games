/* compiler: 2.0/sp2p2  */
/* func_02041590 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02041590.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203dd44();
extern M2C_UNK data_020e3904;
extern M2C_UNK data_020e3920;
s32 func_0203e488(void *arg0) {
    s32 (*temp_r1)(s32);
    s32 var_r4;

    var_r4 = 3;
    if (arg0 == ((void *) 0)) {
        func_0203dd44(&data_020e3904);
        return 3;
    }
    temp_r1 = (*(s32(**)(s32))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x2C)));
    if (temp_r1 != ((void *) 0)) {
        var_r4 = temp_r1((*(s32 *) ((s8 *) (arg0) + (4))));
    } else {
        func_0203dd44(&data_020e3920);
    }
    return var_r4;
}
