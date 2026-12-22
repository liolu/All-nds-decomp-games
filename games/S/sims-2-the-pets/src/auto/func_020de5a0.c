/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020de5a0(void *arg0, void *arg1, void *arg2) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_ip_3;
    s32 temp_ip_4;
    s32 temp_r2;
    s32 temp_r3;

    temp_ip = M2C_FIELD(arg1, s32 *, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) < temp_ip) {
        M2C_FIELD(arg0, s32 *, 0) = temp_ip;
    }
    temp_ip_2 = M2C_FIELD(arg2, s32 *, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > temp_ip_2) {
        M2C_FIELD(arg0, s32 *, 0) = temp_ip_2;
    }
    temp_ip_3 = M2C_FIELD(arg1, s32 *, 4);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < temp_ip_3) {
        M2C_FIELD(arg0, s32 *, 4) = temp_ip_3;
    }
    temp_ip_4 = M2C_FIELD(arg2, s32 *, 4);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > temp_ip_4) {
        M2C_FIELD(arg0, s32 *, 4) = temp_ip_4;
    }
    temp_r3 = M2C_FIELD(arg1, s32 *, 8);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < temp_r3) {
        M2C_FIELD(arg0, s32 *, 8) = temp_r3;
    }
    temp_r2 = M2C_FIELD(arg2, s32 *, 8);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > temp_r2) {
        M2C_FIELD(arg0, s32 *, 8) = temp_r2;
    }
}
