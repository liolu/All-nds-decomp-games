/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ab54();
void func_02055b48();
void func_020542a0();
s32 func_02054314();
void func_02025698();
s32 func_02026434(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_0206ab54(arg0 + 0x800) != 0) {
        M2C_FIELD(arg0, s16 *, 0x10) = 5;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0x32;
        func_02055b48(0);
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) >= 8) {
        M2C_FIELD(arg0, s16 *, 0x10) = 5;
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0x66;
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r0 - 1);
        if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x504) != 0) {
                M2C_FIELD(arg0, s32 *, 0x44)  = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
                M2C_FIELD(arg0, s32 *, 0x51C) = 0;
                M2C_FIELD(arg0, s16 *, 0x10)  = 2;
                M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
                M2C_FIELD(arg0, s32 *, 0x30)  = 0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x51C) = 1;
                M2C_FIELD(arg0, s32 *, 0x1C)  = 0x3C;
                M2C_FIELD(arg0, s32 *, 0x30)  = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
                M2C_FIELD(arg0, s32 *, 0xC28) = 0xFF;
                M2C_FIELD(arg0, s32 *, 0xC2C) = 0xFF;
                func_020542a0(M2C_FIELD(arg0, s32 *, 0xC30), (s32) (u16) M2C_FIELD(arg0, s32 *, 0x4C));
            }
        }
        return 1;
    }
    temp_r0_2 = func_02054314(M2C_FIELD(arg0, s32 *, 0xC30));
    if ((temp_r0_2 >= 0) && (temp_r0_2 < 0xA)) {
        M2C_FIELD(arg0, s32 *, 0x514) = temp_r0_2;
        func_02025698(arg0);
    }
    return 1;
}
