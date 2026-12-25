/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020785e0();
void func_020784e8();
void func_020784a4();
extern void *data_020be0f8;

void func_02079778(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 var_r2;
    s32 var_r3;
    u8 temp_ip;
    u8 temp_r1;

    var_r2  = arg2;
    var_r3  = arg3;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x2D);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            var_r2 = 2;
            var_r3 = 2;
            break;
        case 2:                                         /* switch 1 */
            var_r2 = 2;
            var_r3 = 3;
            break;
        case 3:                                         /* switch 1 */
            var_r2 = 4;
            var_r3 = 4;
            break;
        case 4:                                         /* switch 1 */
            var_r2 = 8;
            var_r3 = 8;
            break;
    }
    temp_ip   = M2C_FIELD(arg0, u8 *, 0x2C);
    temp_r0   = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r1_2 = M2C_FIELD(data_020be0f8, s32 *, 0x30);
    switch (temp_ip) {                              /* switch 2; irregular */
        case 0:                                         /* switch 2 */
            func_020785e0(temp_r0, temp_r1_2, var_r2, var_r3);
            return;
        case 1:                                         /* switch 2 */
            func_020784e8(temp_r0, temp_r1_2);
            return;
        case 2:                                         /* switch 2 */
            func_020784a4(temp_r0, temp_r1_2, var_r2, var_r3);
            return;
    }
}
