#include "m2c.h"

M2C_UNK func_01ffa574();                      /* extern */
s8 func_0207ca38(); /* extern */
M2C_UNK func_02082770();                            /* extern */
extern void *data_027e00bc;

void func_020b834c(void *arg0) {
    s8 temp_r4;

    M2C_FIELD(arg0, s16 *, 0x54) = (s16) (M2C_FIELD(arg0, s16 *, 0x54) + 1);
    temp_r4                      = func_0207ca38(0, 4, 0, M2C_FIELD(arg0, s16 *, 0x54), (s32) M2C_FIELD(arg0, s16 *, 0x52));
    func_02082770();
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) ((M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0xC0) | 0xC0);
    M2C_FIELD(data_027e00bc, s8 *, 0x53)  = temp_r4;
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) ((M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~1) | 1);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~2);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~4);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~8);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0x10);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0x100);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0x200);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0x400);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0x800);
    M2C_FIELD(data_027e00bc, u16 *, 0x12) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 0x12) & ~0x1000);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x54) < (s32) M2C_FIELD(arg0, s16 *, 0x52)) {
        return;
    }
    func_02082770();
    func_01ffa574(arg0);
}
