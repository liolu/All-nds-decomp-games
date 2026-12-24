/* compiler: 2.0/sp2p2  */
/* func_0203edc4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203edc4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_0200e80c();
extern void func_0203637c();
extern s32 data_0210a498;
s32 func_0203bcbc(void) {
    s32 *var_r1;
    s32 var_r6;
    s32 temp_r7;

    var_r1 = &data_0210a498;
    var_r6 = 0;
loop_1:
    if (*var_r1 != 0) {
        var_r6 += 1;
        var_r1 = (s32 *) ((s8 *) var_r1 + 0x3C);
        if (var_r6 < 4) {
            goto loop_1;
        }
    }
    if (var_r6 == 4) {
        return 0;
    }
    temp_r7 = (var_r6 * 0x3C) + (s32) &data_0210a498;
    func_0200e80c(temp_r7, 0, 0x3C);
    (*(s32 *) ((s8 *) (temp_r7) + (0)))   = 1;
    (*(s32 *) ((s8 *) (temp_r7) + (4)))   = var_r6;
    (*(s32 *) ((s8 *) (temp_r7) + (8)))   = 0;
    (*(s32 *) ((s8 *) (temp_r7) + (0xC))) = 0;
    func_0203637c(0x1F4, 0xAC44, temp_r7 + 0x30, temp_r7 + 0x32);
    (*(s8 *) ((s8 *) (temp_r7) + (0x28))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x29))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x2A))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x2B))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x2C))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x2D))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x2E))) = 0;
    (*(s8 *) ((s8 *) (temp_r7) + (0x2F))) = 0;
    return temp_r7;
}
