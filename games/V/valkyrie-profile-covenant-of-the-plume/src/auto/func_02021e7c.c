/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02021e7c(void *arg0, void *arg1, s32 arg2, s16 arg3) {
    s32 w0;
    s32 w1;
    s32 temp_r2;
    s32 temp_r4;
    u16 temp_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_ip;

    temp_ip = (void *) ((arg2 * 0x18) + M2C_FIELD(arg0, s32 *, 0));
    temp_r5 = M2C_FIELD(arg0, u16 *, 6);
    if ((u32) temp_r5 >= (u32) M2C_FIELD(arg0, u16 *, 4)) {
        arg1 = NULL;
    } else {
        temp_r4                               = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, u16 *, 6)             = (u16) (temp_r5 + 1);
        w0                                    = M2C_FIELD(arg1, s32 *, 0);
        w1                                    = M2C_FIELD(arg1, s32 *, 4);
        arg1                                  = (void *) (temp_r4 + (temp_r5 * 0x10));
        *(s32 *) (temp_r4 + (temp_r5 * 0x10)) = w0;
        M2C_FIELD(arg1, s32 *, 4)             = w1;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (arg1 != 0) {
        if (arg3 == 0xFFFE) {
            if (temp_r2 == 0) {
                M2C_FIELD(arg1, void **, 0xC)  = (void *) M2C_FIELD(temp_ip, void **, 8);
                M2C_FIELD(temp_ip, void **, 8) = arg1;
                M2C_FIELD(temp_ip, u16 *, 0)   = (u16) (M2C_FIELD(temp_ip, u16 *, 0) + 1);
            } else {
                M2C_FIELD(arg1, void **, 0xC) = NULL;
                temp_r0                       = M2C_FIELD(temp_ip, void **, 0x10);
                if (temp_r0 != 0) {
                    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
                } else {
                    M2C_FIELD(temp_ip, void **, 8) = arg1;
                }
                M2C_FIELD(temp_ip, void **, 0x10) = arg1;
                M2C_FIELD(temp_ip, u16 *, 0)      = (u16) (M2C_FIELD(temp_ip, u16 *, 0) + 1);
            }
        } else {
            M2C_FIELD(arg1, s16 *, 8) = arg3;
            if (temp_r2 == 0) {
                M2C_FIELD(arg1, void **, 0xC)    = (void *) M2C_FIELD(temp_ip, void **, 0xC);
                M2C_FIELD(temp_ip, void **, 0xC) = arg1;
            } else {
                M2C_FIELD(arg1, void **, 0xC) = NULL;
                temp_r0_2                     = M2C_FIELD(temp_ip, void **, 0x14);
                if (temp_r0_2 != 0) {
                    M2C_FIELD(temp_r0_2, void **, 0xC) = arg1;
                } else {
                    M2C_FIELD(temp_ip, void **, 0xC) = arg1;
                }
                M2C_FIELD(temp_ip, void **, 0x14) = arg1;
            }
        }
        return 1;
    }
    return 0;
}
