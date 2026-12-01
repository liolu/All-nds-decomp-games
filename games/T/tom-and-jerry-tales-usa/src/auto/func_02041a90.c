#include "m2c.h"

void *func_0203a564(s16);
void *func_0203a934(s16);
M2C_UNK func_0203b070(void *, M2C_UNK);

void func_02041a90(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_0203a934(M2C_FIELD(arg0, s16 *, 0));
    temp_r0 = func_0203a564(M2C_FIELD(arg0, s16 *, 2));
    func_0203b070(temp_r0, arg2);
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) (M2C_FIELD(temp_r0, s32 *, 8) & ~1);
    M2C_FIELD(temp_r5, s32 *, 0x54) = (s32) M2C_FIELD(temp_r0, s32 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 6)       = (u16) (M2C_FIELD(arg0, u16 *, 6) + 1);
    M2C_FIELD(temp_r5, s32 *, 0x54) = (s32) M2C_FIELD(temp_r0, s32 *, 0x1C);
}
