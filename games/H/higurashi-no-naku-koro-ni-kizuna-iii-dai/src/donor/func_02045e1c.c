/* compiler: 2.0/sp2p2  */
/* func_02048c68 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02048c68.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02045dd8();
extern s32 func_02045d6c();
extern s32 func_02045de0();
extern M2C_UNK data_020d3ab0;
s32 func_02045e1c(s32 arg0) {
    s32 var_r9;
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = (*(s32 *) ((s8 *) (&data_020d3ab0) + (0x30)));
    temp_r1 = func_02045dd8(arg0) & 7;
    if (temp_r1 != 0) {
        func_02045d6c(arg0, 8 - temp_r1);
    }
    var_r9 = func_02045d6c(arg0, 0xC);
    if (func_02045de0(arg0) == 0) {
        do {
            if ((var_r9 & temp_r4) == 0xFFF) {
                return 1;
            }
            if (var_r9 == 0x8001000C) {
                return 2;
            }
            var_r9 = func_02045d6c(arg0, 4) | (var_r9 * 0x10);
        } while (func_02045de0(arg0) == 0);
    }
    return -1;
}
