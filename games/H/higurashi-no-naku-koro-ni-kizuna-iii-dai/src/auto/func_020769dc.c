#include "m2c.h"

void func_02096b94();
s32 func_02096c84();
s32 func_0209990c();
s32 func_02099920();
void func_02096bc4();
void func_02099ef0();
extern M2C_UNK data_02105bd0;
extern s8 data_0210f388;

void func_020769dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    switch (M2C_FIELD(&data_02105bd0, u16 *, 0xCC)) {
        case 0:
            func_02096b94();
            M2C_FIELD(&data_02105bd0, u16 *, 0xCC) = (u16) (M2C_FIELD(&data_02105bd0, u16 *, 0xCC) + 1);
            return;
        case 1:
            if (func_02096c84() == 0) {
                return;
            }
            temp_r0 = func_0209990c();
            if (func_02099920(temp_r0) == 0) {
                data_0210f388 = 0x14;
                return;
            }
            func_02096bc4(temp_r0);
            M2C_FIELD(&data_02105bd0, u16 *, 0xCC) = (u16) (M2C_FIELD(&data_02105bd0, u16 *, 0xCC) + 1);
            return;
        case 2:
            if (func_02096c84() == 0) {
                return;
            }
            M2C_FIELD(&data_02105bd0, u16 *, 0xCC) = (u16) (M2C_FIELD(&data_02105bd0, u16 *, 0xCC) + 1);
            return;
        case 3:
            func_02099ef0((s32) M2C_FIELD(&data_02105bd0, u16 *, 0xCC), arg1, arg2, arg3);
            data_0210f388 = 0x14;
            return;
    }
}
