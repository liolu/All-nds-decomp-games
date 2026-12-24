/* compiler: 2.0/sp1p5 -O2,p */
/* func_0202c358 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c358.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK **func_02055398();
extern M2C_UNK data_020eab78;
M2C_UNK **func_0205534c(void *arg0, s32 arg1) {
    M2C_UNK **temp_r0;
    s32 var_r3;
    void *var_ip;

    if (arg1 <= 0x18) {
        return ((void *) 0);
    }
    var_ip = arg0;
    var_r3 = 6;
    do {
        (*(s8 *) ((s8 *) (var_ip) + (0))) = 0;
        (*(s8 *) ((s8 *) (var_ip) + (1))) = 0;
        (*(s8 *) ((s8 *) (var_ip) + (2))) = 0;
        (*(s8 *) ((s8 *) (var_ip) + (3))) = 0;
        var_ip += 4;
        var_r3 -= 1;
    } while (var_r3 != 0);
    temp_r0  = func_02055398(arg0, arg1);
    *temp_r0 = &data_020eab78;
    return temp_r0;
}
