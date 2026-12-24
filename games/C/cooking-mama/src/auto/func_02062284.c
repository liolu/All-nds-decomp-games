/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b1a0();                      /* extern */
void *func_0202f368();                              /* extern */

void func_02062284(void) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_ip_2;
    void *temp_r0;

    temp_r0                         = func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
    temp_ip                         = M2C_FIELD(temp_r0, s32 *, 0x20);
    if (temp_ip < 0x3C) {
        temp_r1                                                   = temp_ip << 0xC;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), u16 *, 0xE)  = (u16) (temp_r1 / 60);
        temp_ip_2                                                 = M2C_FIELD(temp_r0, void **, 0x1C);
        M2C_FIELD(temp_ip_2, u16 *, 0xC)                          = (u16) M2C_FIELD(temp_ip_2, u16 *, 0xE);
        temp_lr                                                   = M2C_FIELD(temp_r0, s32 *, 0x20) * 0x1F;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = (s16) (0x1F - (temp_lr / 60));
        temp_r1_2                                                 = M2C_FIELD(temp_r0, s32 *, 0x20) * 5;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0xA)  = (s16) (temp_r1_2 / 60);
        return;
    }
    func_0202b1a0(temp_r0 + 0x1C);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
