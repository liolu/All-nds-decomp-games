/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020eaebc();
void func_02007120();
void func_ov002_020c2e14(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_r3;
    u16 temp_r2;
    void *temp_ip;
    void *temp_r2_2;
    void *var_r2;

    M2C_FIELD(arg0, void **, 0xA8) = (void *) M2C_FIELD(arg2, void **, 0xC);
    M2C_FIELD(arg0, s32 *, 0x18)   = arg4;
    func_ov002_020eaebc(arg0, arg1, M2C_FIELD(arg2, s32 *, 8), arg3);
    if (M2C_FIELD(arg0, void **, 0xA8) != 0) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x24;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x80) = var_r2;
        temp_ip                                                  = M2C_FIELD(arg0, void **, 0xA8);
        temp_r3                                                  = M2C_FIELD(temp_ip, s32 *, 8);
        temp_r2                                                  = *(u16 *) ((s8 *) M2C_FIELD(temp_ip, s32 *, 4) + (arg3 * 4));
        temp_r2_2                                                = temp_r3 + (temp_r2 * 4);
        M2C_FIELD(arg0, s32 *, 0xAC) =
            (s32) (M2C_FIELD(temp_ip, s32 *, 0xC) + (*(u16 *) ((s8 *) temp_r3 + (temp_r2 * 4)) * 4));
        M2C_FIELD(arg0, s8 *, 0xC8) = (s8) (M2C_FIELD(temp_r2_2, u8 *, 2) & 0xF);
        M2C_FIELD(arg0, s8 *, 0xC7) = (s8) (((s32) M2C_FIELD(temp_r2_2, u8 *, 2) >> 4) & 7);
        if (M2C_FIELD(temp_r2_2, u8 *, 2) & 0x80) {
            M2C_FIELD(arg0, s8 *, 0xC9) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0xC9) = 0;
        }
    }
    func_02007120(0, arg0 + 0x28, 0x80);
    M2C_FIELD(arg0, s8 *, 0xBC) = 0;
}
