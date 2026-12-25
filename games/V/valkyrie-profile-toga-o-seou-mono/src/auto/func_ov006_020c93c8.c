/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020070c4();
void func_ov006_020c8ff8();
extern s32 data_ov006_020efcc4;
extern s32 data_ov006_020efcc8;

void func_ov006_020c93c8(s32 arg0) {
    s32 temp_ip;
    s32 temp_lr;
    void *temp_r1;
    void *temp_r2;

    func_020070c4(0, M2C_FIELD(arg0, s32 *, 0x58), data_ov006_020efcc4 * 2);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_r1                      = M2C_FIELD(arg0, void **, 0x44);
    temp_lr                      = M2C_FIELD(temp_r1, u8 *, 0x116);
    temp_ip                      = M2C_FIELD(temp_r1, u8 *, 0x117);
    M2C_FIELD(arg0, u8 *, 0x5E)  = temp_lr;
    M2C_FIELD(arg0, u8 *, 0x5C)  = temp_lr;
    M2C_FIELD(arg0, u8 *, 0x5F)  = temp_ip;
    M2C_FIELD(arg0, u8 *, 0x5D)  = temp_ip;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x58) + (((temp_ip * data_ov006_020efcc8) + temp_lr) * 2)), s8 *, 1) = 3;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    temp_r2                      = M2C_FIELD(arg0, void **, 0x44);
    func_ov006_020c8ff8(arg0, (s32) M2C_FIELD(temp_r2, u8 *, 0x116), (s32) M2C_FIELD(temp_r2, u8 *, 0x117), 0, 0);
}
