/* compiler: 2.0/sp2p2  */
/* func_02048610 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02048610.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef long s32;
void func_020457c4(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;

    (*(s16 *) ((s8 *) (arg1) + (0))) = (s16) (((*(u8 *) ((s8 *) (arg0) + (0))) << 8) | (*(u8 *) ((s8 *) (arg0) + (1))));
    if ((s32) (*(s16 *) ((s8 *) (arg1) + (0))) > 0) {
        (*(s16 *) ((s8 *) (arg1) + (2))) = (s16) (((*(u8 *) ((s8 *) (arg0) + (2))) << 8) | (*(u8 *) ((s8 *) (arg0) + (3))));
    }
    temp_r2                         = (*(s8 *) ((s8 *) (arg0) + (4)));
    (*(s8 *) ((s8 *) (arg1) + (4))) = temp_r2;
    if ((s32) temp_r2 > 0) {
        (*(s8 *) ((s8 *) (arg1) + (5))) = (s8) (*(s8 *) ((s8 *) (arg0) + (5)));
    }
    temp_r2_2                       = (*(s8 *) ((s8 *) (arg0) + (6)));
    (*(s8 *) ((s8 *) (arg1) + (6))) = temp_r2_2;
    if ((s32) temp_r2_2 > 0) {
        (*(s8 *) ((s8 *) (arg1) + (7))) = (s8) (*(s8 *) ((s8 *) (arg0) + (7)));
    }
    temp_r2_3                       = (*(s8 *) ((s8 *) (arg0) + (8)));
    (*(s8 *) ((s8 *) (arg1) + (8))) = temp_r2_3;
    if ((s32) temp_r2_3 > 0) {
        (*(s8 *) ((s8 *) (arg1) + (9))) = (s8) (*(s8 *) ((s8 *) (arg0) + (9)));
    }
    temp_r2_4                         = (*(s8 *) ((s8 *) (arg0) + (0xA)));
    (*(s8 *) ((s8 *) (arg1) + (0xA))) = temp_r2_4;
    if ((s32) temp_r2_4 > 0) {
        (*(s8 *) ((s8 *) (arg1) + (0xB))) = (s8) (*(s8 *) ((s8 *) (arg0) + (0xB)));
    }
}
