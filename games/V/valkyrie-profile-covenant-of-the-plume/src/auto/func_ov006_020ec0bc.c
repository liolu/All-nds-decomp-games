/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov006_020ec0bc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0_2;
    s32 var_r2;
    void **tbl;
    u8 var_r6;
    void *temp_ip;
    void *obj;
    s32 idx;

    var_r2 = arg2;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r2 = 9;
            break;
        case 0:
            var_r2 = 1;
            break;
        case 1:
            var_r2 = 5;
            break;
    }
    M2C_FIELD(arg0, s32 *, 4)    = var_r2;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    if (arg1 != 0) {
        return 0;
    }
    var_r6 = 1;
    tbl    = *(void ***) arg0;
loop_10:

    if ((idx = var_r6 & 0xff) == 0) {
        obj = NULL;
    } else {
        obj = M2C_FIELD((u8 *) tbl + (idx * 4), void **, 0x38);
    }
    if (obj == 0) {
        var_r0_2 = 0;
    } else {
        temp_ip = M2C_FIELD(obj, void **, 0x44);
        if (M2C_FIELD(temp_ip, u16 *, 0x66) & 1) {
            var_r0_2 = 0;
        } else if (M2C_FIELD(temp_ip, s8 *, 0xD4) != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
    }
    if (var_r0_2 == 0) {
        var_r6 += 1;
        if ((u32) var_r6 > 4U) {
            var_r6 = 0;
        } else {
            goto loop_10;
        }
    }
    if (var_r6 == 0) {
        return 0;
    }
    return 1;
}
