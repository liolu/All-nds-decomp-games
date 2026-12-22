#include "m2c.h"

void *func_02097994();                              /* extern */
M2C_UNK func_020a06ec(); /* extern */
extern M2C_UNK data_020e356c;
extern void **data_020ec288;
extern M2C_UNK data_020f35a4;
extern M2C_UNK data_020f35d0;

void func_020a0530(s32 arg0) {
    s32 temp_r4;
    u16 temp_r5;
    u16 temp_r6;
    u16 temp_r7;
    u16 temp_r8;
    void *temp_r0;

    func_020a06ec(arg0 + 0x1C, M2C_FIELD(*data_020ec288, s32(**)(void **, M2C_UNK *), 0x20)(data_020ec288, &data_020e356c),
                  &data_020f35d0, 0);
    temp_r8                         = M2C_FIELD(&data_020f35a4, u16 *, 0x36);
    temp_r7                         = M2C_FIELD(&data_020f35a4, u16 *, 0x34);
    temp_r6                         = M2C_FIELD(&data_020f35a4, u16 *, 0x32);
    temp_r5                         = M2C_FIELD(&data_020f35a4, u16 *, 0x30);
    temp_r4                         = M2C_FIELD(&data_020f35a4, s32 *, 0x2C);
    temp_r0                         = func_02097994();
    M2C_FIELD(temp_r0, s32 *, 0xCC) = temp_r4;
    M2C_FIELD(temp_r0, u16 *, 0xD0) = temp_r5;
    M2C_FIELD(temp_r0, u16 *, 0xD2) = temp_r6;
    M2C_FIELD(temp_r0, u16 *, 0xD4) = temp_r7;
    M2C_FIELD(temp_r0, u16 *, 0xD6) = temp_r8;
}
