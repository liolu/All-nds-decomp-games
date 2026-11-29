#include "m2c.h"

M2C_UNK func_0200e804(u32 *, u32);                  /* extern */
s32 func_02013470(M2C_UNK *, s32);                    /* extern */
M2C_UNK func_0201361c(M2C_UNK *, u32, M2C_UNK);       /* extern */
M2C_UNK func_0201056c(u32 *, u32 *);             /* extern */
M2C_UNK func_02010294(u32 *, void *, M2C_UNK);      /* extern */
M2C_UNK func_0200ee40(M2C_UNK, M2C_UNK, u32 *);     /* extern */
u32 *func_0200ed38(M2C_UNK, M2C_UNK, u32);          /* extern */
M2C_UNK func_02013190(M2C_UNK *);                   /* extern */
M2C_UNK func_020134b8(M2C_UNK *);                   /* extern */
M2C_UNK func_0201360c(M2C_UNK *, u32 *, M2C_UNK);   /* extern */
extern M2C_UNK data_ov119_020f19e0;
extern void *data_ov119_020f1e20;
extern M2C_UNK data_ov119_020f2238;

void func_ov119_020ea778(s32 arg0, s32 arg1) {
    u8 sp4[72];
    u32 sp0;
    s32 temp_r4;
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 temp_r8;

    temp_r4 = M2C_FIELD(&data_ov119_020f19e0, s32 *, 0x10);
    if (arg0 > (s32) M2C_FIELD(&data_ov119_020f2238, s32 *, 0x444)) {
        return;
    }
    func_02013190(sp4);
    if (func_02013470(sp4, temp_r4) == 0) {
        return;
    }
    temp_r0 = func_0200ed38(0, -1, 0x10000U);
    if (temp_r0 != NULL) {
        func_0201361c(sp4, arg0 * 4, 0);
        func_0201360c(sp4, &sp0, 4);
        func_0201361c(sp4, sp0, 0);
        func_0201360c(sp4, temp_r0, 0x10000);
        temp_r8   = (u32) *temp_r0 >> 8;
        temp_r0_2 = func_0200ed38(0, -1, temp_r8);
        if (temp_r0_2 != NULL) {
            func_0201056c(temp_r0, temp_r0_2);
            func_0200e804(temp_r0_2, temp_r8);
            if (arg0 == 0) {
                func_02010294(temp_r0_2, data_ov119_020f1e20 + 0x1860, 0x200);
                func_02010294(temp_r0_2, data_ov119_020f1e20 + 0x1A60, 0x200);
                M2C_FIELD(data_ov119_020f1e20, s32 *, 0x1C64) =
                    (s32) ((M2C_FIELD(data_ov119_020f1e20, s32 *, 0x1C64) & ~1) | 1);
            } else {
                func_02010294(temp_r0_2, M2C_FIELD(&data_ov119_020f2238, s32 *, 0x4D4) + (u16) (arg1 << 0xF), 0x8000);
            }
            func_0200ee40(0, -1, temp_r0_2);
        }
        func_0200ee40(0, -1, temp_r0);
    }
    func_020134b8(sp4);
}
