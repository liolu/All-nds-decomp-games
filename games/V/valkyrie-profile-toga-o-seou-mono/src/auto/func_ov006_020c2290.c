/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c1eb4();
void func_ov006_020c57d4();
void func_ov006_020c5630();
s32 func_02067800();
extern M2C_UNK data_020b8c00;
extern M2C_UNK data_ov006_020ed9bc;

s32 func_ov006_020c2290(void *arg0) {
    void *temp_r2;
    s32 var_r3;
    s32 var_r2;
    s32 var_ip;
    s32 temp_r0_2;

    var_r2 = 0;
    if (((u32) (M2C_FIELD(&data_020b8c00, s32 *, 4) << 0x1E) >> 0x1F) == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x416) & 0x40) {
            var_r2 = 1;
        } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x10) {
            var_r2 = 2;
        } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x80) {
            var_r2 = 3;
        } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x20) {
            var_r2 = 4;
        }
    } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x40) {
        var_r2 = 2;
    } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x10) {
        var_r2 = 3;
    } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x80) {
        var_r2 = 4;
    } else if (M2C_FIELD(arg0, u16 *, 0x416) & 0x20) {
        var_r2 = 1;
    }
    if (var_r2 == 0) {
        return 0;
    }
    temp_r0_2 = var_r2 - 1;
    temp_r2   = (s8 *) &data_ov006_020ed9bc +
              ((u32) (((s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x48) - 0x6000) >> 0xE) << 0x1E) >> 0x1B);
    var_r3 = M2C_FIELD(arg0, u8 *, 0x358) + *(s8 *) ((s8 *) temp_r2 + (temp_r0_2 * 2));
    var_ip = M2C_FIELD(arg0, u8 *, 0x359) + M2C_FIELD((temp_r2 + (temp_r0_2 * 2)), s8 *, 1);
    if (var_r3 < 0) {
        var_r3 = 0;
    } else {
        if (var_r3 >= M2C_FIELD(arg0, s32 *, 0x13C)) {
            var_r3 = M2C_FIELD(arg0, s32 *, 0x13C) - 1;
        }
    }
    if (var_ip < 0) {
        var_ip = 0;
    } else {
        if (var_ip >= M2C_FIELD(arg0, s32 *, 0x140)) {
            var_ip = M2C_FIELD(arg0, s32 *, 0x140) - 1;
        }
    }
    if ((var_r3 == M2C_FIELD(arg0, u8 *, 0x358)) && (var_ip == M2C_FIELD(arg0, u8 *, 0x359))) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x358) = (u8) var_r3;
    M2C_FIELD(arg0, u8 *, 0x359) = (u8) var_ip;
    func_ov006_020c1eb4(
        arg0, (s32) * (u8 *) ((s8 *) var_r3 + ((M2C_FIELD(arg0, s32 *, 0x13C) * var_ip) + M2C_FIELD(arg0, s32 *, 0x144))));
    func_ov006_020c57d4(arg0, arg0 + 0x358);
    func_ov006_020c5630(arg0, arg0 + 0x358);
    func_02067800(3, 1);
    return 1;
}
