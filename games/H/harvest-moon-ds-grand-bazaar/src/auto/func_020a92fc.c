#include "m2c.h"

void *func_02016374();                       /* extern */
void *func_0201e334();                            /* extern */
s32 func_0204025c();                             /* extern */
s32 func_02043ba0();                                /* extern */
s32 func_0204a508();                                /* extern */
M2C_UNK func_020a94d8();                            /* extern */
M2C_UNK func_020a9664();                            /* extern */
M2C_UNK func_020a9a48();                            /* extern */
extern void *data_0215de24;
extern u8 data_02165068;
extern M2C_UNK data_02272598;

void func_020a92fc(void) {
    void *temp_r0;

    temp_r0                            = func_0201e334(data_02165068);
    data_0215de24                      = temp_r0;
    M2C_FIELD(&data_02272598, s8 *, 0) = 0;
    switch ((s32) M2C_FIELD(&data_02272598, u16 *, 2)) { /* irregular */
        case 0xE02:
            if (M2C_FIELD(temp_r0, u16 *, 0x58) == 0x12) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
        case 0xF03:
            if (M2C_FIELD(temp_r0, u16 *, 0x58) == 1) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
        case 0x5:
            if (func_02043ba0() == 1) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
        case 0x7:
            if (func_0204a508() == 1) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
        case 0x809:
            if (((u32) (M2C_FIELD(func_02016374(0), s32 *, 8) * 8) >> 0x1F) == 1) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
        case 0x80A:
            if (((u32) (M2C_FIELD(func_02016374(0), s32 *, 8) * 4) >> 0x1F) == 1) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
        case 0xB:
            if (((u32) (M2C_FIELD(func_02016374(0), s32 *, 8) * 2) >> 0x1F) == 1) {
                M2C_FIELD(&data_02272598, s8 *, 0) = 1;
            }
            break;
    }
    if (func_0204025c(0x3B6) == 1) {
        func_020a94d8();
        return;
    }
    if (func_0204025c(0x3BB) == 1) {
        func_020a9664();
        return;
    }
    if (func_0204025c(0x3CA) != 1) {
        return;
    }
    func_020a9a48();
}
