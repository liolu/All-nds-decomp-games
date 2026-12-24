/* compiler: 2.0/sp2p2  */
/* func_02048d1c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02048d1c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203dba0();
extern M2C_UNK func_0203dbb0();
extern M2C_UNK func_0203dbc0();
extern M2C_UNK func_02045f84();
extern s32 func_02045fb0();
extern s32 data_020e57c8;
s32 func_02045ed0(void) {
    u32 temp_r0;

    temp_r0 = func_02045fb0(data_020e57c8) + 1;
    switch (temp_r0) {
        case 0:
        case 1:
            break;
        default:
            break;
        case 2:
            func_02045f84();
            break;
        case 3:
            func_0203dba0();
            break;
        case 4:
            func_0203dbb0();
            func_0203dbc0();
            break;
    }
    return 0;
}
