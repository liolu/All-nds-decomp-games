#include "m2c.h"

void *func_0203c868();            /* extern */
M2C_UNK func_0203d330(); /* extern */
M2C_UNK func_0203d360();             /* extern */
M2C_UNK func_0203f8e0(); /* extern */
M2C_UNK func_0203fd28(); /* extern */
M2C_UNK func_02040d9c(); /* extern */
M2C_UNK func_02040fbc(); /* extern */
extern M2C_UNK data_020cf7fc;

void *func_0203cc68(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    void *temp_r4;
    void *temp_r7;

    temp_r4 = func_0203c868(0x94, &data_020cf7fc);
    if (arg7 != 0) {
        func_02040d9c(temp_r4 + 0x20, temp_r4 + 0x1C, arg0, temp_r4 + 0x44, arg4, temp_r4 + 0x18, temp_r4 + 0x92);
        func_02040fbc(temp_r4 + 0x60, arg1, temp_r4 + 0x74, arg5);
    } else {
        func_0203f8e0(temp_r4 + 0x20, temp_r4 + 0x1C, arg0, temp_r4 + 0x44, arg4, temp_r4 + 0x18, temp_r4 + 0x92, 0);
        func_0203fd28(temp_r4 + 0x60, arg1, temp_r4 + 0x74, arg5);
    }
    temp_r7 = M2C_FIELD(temp_r4, void **, 0x1C);
    func_0203d330(temp_r4 + 0x84, arg2, arg3, (s16) (M2C_FIELD(temp_r7, u16 *, 2) * 8),
                  (s32) (s16) (M2C_FIELD(temp_r7, u16 *, 0) * 8), 0, 0, 0x1F);
    func_0203d360(temp_r4, 0);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (arg6 & ~0x100);
    return temp_r4;
}
