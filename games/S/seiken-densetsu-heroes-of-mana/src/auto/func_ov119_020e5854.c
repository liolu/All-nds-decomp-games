#include "m2c.h"

M2C_UNK func_0200f058(u32 *, u32);                  /* extern */
s32 func_02014438(M2C_UNK *, s32);                    /* extern */
M2C_UNK func_02014248(M2C_UNK *, u32, M2C_UNK);       /* extern */
M2C_UNK func_02011140(u32 *, u32 *);             /* extern */
M2C_UNK func_02010e68(u32 *, void *, M2C_UNK);      /* extern */
M2C_UNK func_0200f8d4(M2C_UNK, M2C_UNK, u32 *);     /* extern */
u32 *func_0200f948(M2C_UNK, M2C_UNK, u32);          /* extern */
M2C_UNK func_02014788(M2C_UNK *);                   /* extern */
M2C_UNK func_020143f0(M2C_UNK *);                   /* extern */
M2C_UNK func_020142b4(M2C_UNK *, u32 *, M2C_UNK);   /* extern */
extern M2C_UNK data_ov119_020ec620;
extern void *data_ov119_020eca60;
extern M2C_UNK data_ov119_020ece78;

void func_ov119_020e5854(s32 arg0, s32 arg1) {
    u8 sp4[72];
    u32 sp0;
    s32 temp_r4;
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 temp_r8;

    temp_r4 = M2C_FIELD(&data_ov119_020ec620, s32 *, 0x10);
    if (arg0 > (s32) M2C_FIELD(&data_ov119_020ece78, s32 *, 0x444)) {
        return;
    }
    func_02014788(sp4);
    if (func_02014438(sp4, temp_r4) == 0) {
        return;
    }
    temp_r0 = func_0200f948(0, -1, 0x10000U);
    if (temp_r0 != NULL) {
        func_02014248(sp4, arg0 * 4, 0);
        func_020142b4(sp4, &sp0, 4);
        func_02014248(sp4, sp0, 0);
        func_020142b4(sp4, temp_r0, 0x10000);
        temp_r8   = (u32) *temp_r0 >> 8;
        temp_r0_2 = func_0200f948(0, -1, temp_r8);
        if (temp_r0_2 != NULL) {
            func_02011140(temp_r0, temp_r0_2);
            func_0200f058(temp_r0_2, temp_r8);
            if (arg0 == 0) {
                func_02010e68(temp_r0_2, data_ov119_020eca60 + 0x1860, 0x200);
                func_02010e68(temp_r0_2, data_ov119_020eca60 + 0x1A60, 0x200);
                M2C_FIELD(data_ov119_020eca60, s32 *, 0x1C64) =
                    (s32) ((M2C_FIELD(data_ov119_020eca60, s32 *, 0x1C64) & ~1) | 1);
            } else {
                func_02010e68(temp_r0_2, M2C_FIELD(&data_ov119_020ece78, s32 *, 0x4D4) + (u16) (arg1 << 0xF), 0x8000);
            }
            func_0200f8d4(0, -1, temp_r0_2);
        }
        func_0200f8d4(0, -1, temp_r0);
    }
    func_020143f0(sp4);
}
