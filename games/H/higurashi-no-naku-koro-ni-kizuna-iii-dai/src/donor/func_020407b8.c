/* compiler: 2.0/sp2p2  */
/* func_02043618 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043618.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203635c();
extern M2C_UNK func_02036368();
extern M2C_UNK func_0203fe20();
void func_020407b8(void *arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r4;

    if (arg0 == ((void *) 0)) {
        return;
    }
    temp_r4 = (*(u8 *) ((s8 *) (arg0) + (6)));
    if (((*(u8 *) ((s8 *) (arg0) + (1))) & 8) == 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 == var_r0) {
        return;
    }
    func_0203635c();
    (*(u8 *) ((s8 *) (arg0) + (1))) = (u8) (((*(u8 *) ((s8 *) (arg0) + (1))) & ~8) | (arg1 * 8));
    func_02036368();
    if (temp_r4 != 2) {
        return;
    }
    if (arg1 == 1) {
        func_0203fe20(arg0, 0);
        return;
    }
    func_0203fe20(arg0, 1);
}
