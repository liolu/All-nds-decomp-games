/* compiler: 2.0/sp2p2  */
/* func_020417bc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020417bc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203dd44();
extern M2C_UNK data_020e3a08;
s32 func_0203e6b4(void *arg0) {
    s32 (*temp_ip)(s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0 == ((void *) 0)) {
        func_0203dd44(&data_020e3a08);
        return 0;
    }
    temp_ip = (*(s32(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x60)));
    if (temp_ip == ((void *) 0)) {
        return 1;
    }
    return temp_ip((*(s32 *) ((s8 *) (arg0) + (4))), 0x190, 0, 0);
}
