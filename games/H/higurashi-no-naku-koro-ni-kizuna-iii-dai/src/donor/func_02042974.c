/* compiler: 2.0/sp1p5 -O2,p */
/* func_020457dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020457dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
void func_02042974(s32 arg0, void *arg1) {
    s32 var_r3;
    u8 temp_r0;
    u8 temp_r2;
    void *var_ip;
    void *var_r1;

    var_r1 = arg1;
    var_ip = arg0 + 0xA24;
    var_r3 = 4;
    do {
        temp_r2 = (*(u8 *) ((s8 *) (var_r1) + (0)));
        temp_r0 = (*(u8 *) ((s8 *) (var_r1) + (1)));
        var_r1 += 2;
        var_r3 -= 1;
        (*(u8 *) ((s8 *) (var_ip) + (0))) = temp_r2;
        (*(u8 *) ((s8 *) (var_ip) + (1))) = temp_r0;
        var_ip += 2;
    } while (var_r3 != 0);
}
