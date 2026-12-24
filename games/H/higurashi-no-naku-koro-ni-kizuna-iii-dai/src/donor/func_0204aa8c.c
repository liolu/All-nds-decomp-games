/* compiler: 2.0/sp2p2  */
/* func_02034cdc from valkyrie-profile-covenant-of-the-plume/src/auto/func_02034cdc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
void func_0204aa8c(u8 *arg0, u32 arg1) {
    s32 var_lr;
    u32 var_r4;
    u8 *var_r0;
    u8 temp_ip;

    var_r0 = arg0;
    var_lr = 0x655F;
    for (var_r4 = 0; var_r4 < arg1; var_r4 += 1) {
        temp_ip = *var_r0 ^ var_lr;
        var_lr *= 0x4115;
        *var_r0 = temp_ip;
        var_r0 += 1;
    }
}
