/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 func_ov123_02068834(void *, s32, void *, s32, void *);
void func_ov123_0206b160(void *, s32, void *);
void func_ov123_0206b2a0(void *, s32, void *);
s32 func_ov123_02070054(void *, s32, void *, s32, void *);
extern u8 OSi_ThreadInfo[];
extern u8 data_ov123_020da6a4;
s32 func_ov123_02068748(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 var_r0;
    u8 temp_ip;
    u8 *temp_r4;

    temp_r4 = *(u8 **) (*(u8 **) (OSi_ThreadInfo + 4) + 0xA4);
    if (temp_r4 != NULL) {
        temp_ip = temp_r4[8];
        if (temp_ip == 0xA) {
            if (arg1 != 0) {
                func_ov123_0206b160(arg0, arg1, temp_r4);
            }
            if (arg3 != 0) {
                func_ov123_0206b160(arg2, arg3, temp_r4);
            }
            var_r0 = arg1 + arg3;
        } else if (temp_ip == 0xB) {
            if (arg1 != 0) {
                func_ov123_0206b2a0(arg0, arg1, temp_r4);
            }
            if (arg3 != 0) {
                func_ov123_0206b2a0(arg2, arg3, temp_r4);
            }
            var_r0 = arg1 + arg3;
        } else if (temp_r4[9] != 0) {
            var_r0 = func_ov123_02070054(arg0, arg1, arg2, arg3, temp_r4);
        } else {
            var_r0 = func_ov123_02068834(arg0, arg1, arg2, arg3, temp_r4);
        }
        if (data_ov123_020da6a4 == 0) {
            return var_r0;
        }
    }
    return 0;
}
