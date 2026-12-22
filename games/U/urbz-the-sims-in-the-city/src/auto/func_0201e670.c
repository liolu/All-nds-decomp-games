/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
s32 func_020013a8();                  /* extern */
s32 func_020377dc();                             /* extern */
void *func_0203b2ac();                              /* extern */
s32 func_0203cecc();                             /* extern */
M2C_UNK func_0206a114();     /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141d70;
extern s32 data_02144938;

void *func_0201e670(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    u8 temp_r0_2;

    if (M2C_FIELD(arg1, u16 *, 8) != 0) {
        return arg0;
    }
    temp_r0_2 = M2C_FIELD(arg1, u8 *, 0x104);
    if (temp_r0_2 != 0x10) {
        return (void *) temp_r0_2;
    }
    if (func_020013a8(arg1, arg0) == 1) {
        func_0206a114(data_02144938, (s32) M2C_FIELD(arg0, s32 *, 0x18) >> 0x10, (s32) M2C_FIELD(arg0, s32 *, 0x1C) >> 0x10,
                      (u16) (((u32) (M2C_FIELD(arg0, s32 *, 0x90) << 0x14) >> 0x1E) - 1), 5);
    }
    temp_r0 = M2C_FIELD(&data_02141d70, u16 *, 0x5A) & 1;
    if (temp_r0 == 0) {
        return (void *) temp_r0;
    }
    temp_r0_3 = func_020377dc(M2C_FIELD(arg0, u16 *, 0x146));
    switch (temp_r0_3) {                            /* irregular */
        case 0:
            if (((u32) (u16) (M2C_FIELD(arg0, u16 *, 0xA) + 0xFFFC) <= 1U) && (M2C_FIELD(arg0, u8 *, 0x121) != 0)) {
                if (func_0203cecc(M2C_FIELD(&data_02141120, s32 *, 0x154)) == 0) {
                    func_02000e20(arg0, 0x12);
                    func_02000e54(arg0, 0);
                    M2C_FIELD(arg0, void **, 0x11C) = arg1;
                }
                M2C_FIELD(arg0, u8 *, 0x121) = 0U;
            } else {
                func_02000e20(arg0, 0x12);
                func_02000e54(arg0, 0);
                M2C_FIELD(arg0, void **, 0x11C) = arg1;
            }
            break;
        case 1:
        case 2:
            func_02000e20(arg0, 0x12);
            func_02000e54(arg0, 0);
            M2C_FIELD(arg0, void **, 0x11C) = arg1;
            break;
    }
    return func_0203b2ac();
}
