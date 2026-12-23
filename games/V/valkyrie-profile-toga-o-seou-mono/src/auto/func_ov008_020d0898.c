#include "m2c.h"

M2C_UNK func_ov008_020d1f74();          /* extern */
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov008_020d3a60;

void func_ov008_020d0898(void *arg0) {
    void *temp_lr;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x2C);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x44) <= (s32) M2C_FIELD(&data_ov008_020d3a60, s32 *, 4)) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x44)                       = (s32) M2C_FIELD(&data_ov008_020d3a60, s32 *, 0x14);
    temp_lr                                               = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_lr, u8 *, 0x5F)                        = (u8) (M2C_FIELD(temp_lr, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_lr, s32 *, 0x40)                       = (s32) M2C_FIELD(temp_r0, s32 *, 0x40);
    M2C_FIELD(temp_lr, s32 *, 0x44)                       = (s32) M2C_FIELD(temp_r0, s32 *, 0x44);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s8 *, 0x5E) = 1;
    func_ov008_020d1f74(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x48), 0x7D);
    M2C_FIELD(arg0, s8 *, 0x31)  = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
}
