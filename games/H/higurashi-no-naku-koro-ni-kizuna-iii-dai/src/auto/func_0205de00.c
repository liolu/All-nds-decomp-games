#include "m2c.h"

void func_02001510();
void func_02005ea4();
extern M2C_UNK data_0210f1f4;

typedef struct {
    u16 _p : 2;
    u16 f : 1;
} BF_u16_2_1;
typedef struct {
    u16 _p : 3;
    u16 f : 1;
} BF_u16_3_1;
typedef struct {
    u16 _p : 8;
    u16 f : 1;
} BF_u16_8_1;
typedef struct {
    u16 _p : 9;
    u16 f : 1;
} BF_u16_9_1;

s32 func_0205de00(void) {
    u32 temp_r0;
    u8 temp_r1;

    if (M2C_FIELD(&data_0210f1f4, u8 *, 0) != 0) {
        return 0;
    }
    if (*(u16 *) 0x027FFC40 == 2) {
        return 0;
    }
    if ((((((BF_u16_9_1 *) ((s8 *) (&data_0210f1f4) + (0xC)))->f) != 0) &&
         ((((BF_u16_8_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0) &&
         ((((BF_u16_2_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0) &&
         ((((BF_u16_3_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0)) ||
        ((temp_r0 = ((BF_u16_9_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f, (temp_r0 != 0)) &&
         ((((BF_u16_8_1 *) ((s8 *) (&data_0210f1f4) + (0xC)))->f) != 0) &&
         ((((BF_u16_2_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0) &&
         ((((BF_u16_3_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0)) ||
        ((temp_r0 != 0) && ((((BF_u16_8_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0) &&
         ((((BF_u16_2_1 *) ((s8 *) (&data_0210f1f4) + (0xC)))->f) != 0) &&
         ((((BF_u16_3_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0)) ||
        ((temp_r0 != 0) && ((((BF_u16_8_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0) &&
         ((((BF_u16_2_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) != 0) &&
         ((((BF_u16_3_1 *) ((s8 *) (&data_0210f1f4) + (0xC)))->f) != 0))) {
        M2C_FIELD(&data_0210f1f4, u8 *, 9) = 1U;
    } else if ((M2C_FIELD(&data_0210f1f4, u8 *, 9) == 1) &&
               ((temp_r0 == 0) || ((((BF_u16_8_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) == 0) ||
                ((((BF_u16_2_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) == 0) ||
                ((((BF_u16_3_1 *) ((s8 *) (&data_0210f1f4) + (0xA)))->f) == 0))) {
        M2C_FIELD(&data_0210f1f4, u8 *, 9) = 0U;
    }
    if (M2C_FIELD(&data_0210f1f4, u8 *, 9) == 1) {
        M2C_FIELD(&data_0210f1f4, u8 *, 8) = M2C_FIELD(&data_0210f1f4, u8 *, 8) + 1;
        if (((u32) M2C_FIELD(&data_0210f1f4, u8 *, 8) >= 0x3CU) && (M2C_FIELD(&data_0210f1f4, u8 *, 2) == 0)) {
            M2C_FIELD(&data_0210f1f4, s32 *, 0x28) = (s32) * (s32 *) 0x027FFC20;
            func_02001510(0x0400006C, -0x10);
            func_02001510(0x0400106C, -0x10);
            M2C_FIELD(&data_0210f1f4, s32 *, 0x28) = 1;
            func_02005ea4(1);
            return 1;
        }
        return 0;
    }
    M2C_FIELD(&data_0210f1f4, u8 *, 8) = 0U;
    return 0;
}
