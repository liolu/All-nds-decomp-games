#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                         /* extern */
extern M2C_UNK data_0215a150;
extern s8 data_0215cc65;
extern u8 data_0215cc6b;
extern u8 data_0215cc6e;
extern u8 data_02164f80;

void func_020acb6c(void) {
    if ((func_0204025c(0x3D5) == 1) && (func_0204025c(0x64C) == 0) && (func_0204025c(0x342) == 1) &&
        (func_0204025c(0x30D) == 1) && (func_0202c094() >= 0xDU) && (func_0202c094() < 0x10U) && (data_02164f80 == 5) &&
        (((u32) (M2C_FIELD(func_02031020(0x42), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(func_02031020(0x41), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((data_0215cc6e == 0) && ((u32) *func_02031020(0x42) < 0x2710U) && (data_0215cc6b != 0x42)) ||
         ((data_0215cc6e == 1) && ((u32) *func_02031020(0x41) < 0x2710U) && (data_0215cc6b != 0x41)))) {
        func_02040218(0x64C);
        func_020aba4c(0x32E);
        return;
    }
    if ((M2C_FIELD(&data_0215a150, s8 *, 6) != 0) && (M2C_FIELD(&data_0215a150, s8 *, 6) != 4)) {
        return;
    }
    if ((func_0204025c(0x796) == 0) && (data_0215cc65 == 0)) {
        if (func_0202c094() < 0xBU) {
            return;
        }
        if (func_0202c094() >= 0xDU) {
            return;
        }
        if (data_02164f80 != 0) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x42), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x55), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if ((u32) *func_02031020(0x55) < 0x9C40U) {
            return;
        }
        if ((data_0215cc6b != 0x42) && (data_0215cc6b != 0x55)) {
            if (M2C_FIELD(func_0201e334(0x42), u8 *, 0x30) != 3) {
                return;
            }
            if (M2C_FIELD(func_0201e334(0x55), u8 *, 0x30) != 3) {
                return;
            }
            func_02040218(0x796);
            func_020aba4c(0xE9);
        }
    }
}
