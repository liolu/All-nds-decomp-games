#include "m2c.h"

void *func_0203c868();            /* extern */
M2C_UNK func_0203d330(); /* extern */
M2C_UNK func_0203d360();             /* extern */
s32 func_0203f048(); /* extern */
s32 func_0203f410();         /* extern */
extern M2C_UNK data_020cf81c;

void *func_0203ceb8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    void *temp_r0;
    void *temp_r7;

    temp_r0 = func_0203c868(0x94, &data_020cf81c);
    M2C_FIELD(temp_r0, s32 *, 8) =
        func_0203f048(temp_r0 + 0x20, temp_r0 + 0x1C, arg0, temp_r0 + 0x44, temp_r0 + 0x18, temp_r0 + 0x92, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC) = func_0203f410(temp_r0 + 0x60, arg1, temp_r0 + 0x74);
    temp_r7                        = M2C_FIELD(temp_r0, void **, 0x1C);
    func_0203d330(temp_r0 + 0x84, arg2, arg3, (s16) (M2C_FIELD(temp_r7, u16 *, 2) * 8),
                  (s32) (s16) (M2C_FIELD(temp_r7, u16 *, 0) * 8), 0, 0, 0x1F);
    func_0203d360(temp_r0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (arg4 & ~0x100);
    return temp_r0;
}
