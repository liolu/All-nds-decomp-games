/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054648();
s32 func_020a149c();
s32 func_02004b6c();
s32 func_02004b54();
void func_0205ca48();
void func_0205d7c8();
s32 func_0201a6b8();
void func_0201b6c8();
void func_020515b8();
extern M2C_UNK data_02178100;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021f034c;
extern s32 data_027e02cc;
extern M2C_UNK data_ov000_0221c3f8;
extern M2C_UNK data_ov000_0221eb94;
extern M2C_UNK func_ov134_02235440;

void func_ov134_02235218(s32 arg0) {
    s8 *base_0;
    s8 *base_1;
    s32 temp_r4;
    s32 temp_r4_2;

    func_02054648(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
        M2C_FIELD(arg0, u8 *, 0xB8) -= 1;
        if (M2C_FIELD(arg0, u8 *, 0xB8) == 0) {
            if ((func_020a149c(&data_ov000_0221eb94) != 0) || (M2C_FIELD(&data_ov000_0221c3f8, u8 *, 1) != 0)) {
                temp_r4 = func_02004b54(func_02004b6c(), 0x28B);
                func_0205ca48(&data_021e1ae8, 0, func_02004b54(func_02004b6c(), 0x1AE), temp_r4, 0, 0, 0);
                base_0                         = (s8 *) &data_021e1ae8;
                *(M2C_UNK **) (base_0 + 0x310) = NULL;
                *(s32 *) (base_0 + 0x314)      = 0;
            } else {
                temp_r4_2 = func_02004b54(func_02004b6c(), 0x1C1);
                func_0205ca48(&data_021e1ae8, 1, func_02004b54(func_02004b6c(), 0x1AE), temp_r4_2, 0, 0, 0);
                base_1                         = (s8 *) &data_021e1ae8;
                *(M2C_UNK **) (base_1 + 0x310) = &func_ov134_02235440;
                *(s32 *) (base_1 + 0x314)      = 0;
            }
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xB9) != 0) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0xBC)) >= 0x5AU) &&
        (M2C_FIELD(&data_021f034c, s32 *, 4) == 0)) {
        if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) && (M2C_FIELD(&data_021e1b3c, s32 *, 0x3C) == 4)) {
            func_0205d7c8(&data_021e1ae8);
        }
        func_0201a6b8();
        func_0201b6c8();
    }
    if ((M2C_FIELD(arg0, u8 *, 0xC0) != 0) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0xC4)) >= 0x5AU) &&
        (M2C_FIELD(&data_02178100, u8 *, 4) == 0)) {
        M2C_FIELD(arg0, u8 *, 0xC0) = 0U;
        if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) && (M2C_FIELD(&data_021e1b3c, s32 *, 0x3C) == 4)) {
            func_0205d7c8(&data_021e1ae8);
        }
        func_020515b8(&data_021e1a3c, 2, 0, 0, 0, 0);
    }
}
