/* compiler: 1.2/sp2p3  */
/* func_02008e08 from atama-de-do-kotencotenco/src/donor/func_02008e08.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
extern u32 data_021f9968;
s32 func_020c469c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c306c();
    if ((u32) arg0 > (u32) data_021f9968) {
        if ((u32) (arg0 - data_021f9968) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_021f9968 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020c3080(temp_r0);
    return var_r4;
}
