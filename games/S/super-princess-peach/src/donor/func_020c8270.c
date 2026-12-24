/* compiler: 1.2/sp2p3  */
/* func_0205b64c from children-of-mana/src/auto/func_0205b64c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
extern s32 func_020c8168();
extern s32 func_020c819c();
extern s32 func_020c82e8();
extern s32 data_0215aae0;
s32 func_020c8270(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_0215aae0 == -1) {
        temp_r4 = func_020c819c();
        if (func_020c82e8() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_020c8168() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_0215aae0 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_0215aae0;
}
