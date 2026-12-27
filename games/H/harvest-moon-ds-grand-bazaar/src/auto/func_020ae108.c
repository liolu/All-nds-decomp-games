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

void func_020ae108(void) {
    if ((func_0204025c(0x3D7) == 1) && (func_0204025c(0x64E) == 1) && (func_0204025c(0x64F) == 0) &&
        ((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 3U) && (func_0204025c(0x342) == 0) &&
        (M2C_FIELD(&data_0215a150, s8 *, 6) != 3) && (data_0215cc65 == 2) && (func_0202c094() >= 0xAU) &&
        (func_0202c094() < 0xCU) &&
        (((data_0215cc6e == 0) && ((u32) *func_02031020(0x42) < 0xC350U) && (data_0215cc6b != 0x42)) ||
         ((data_0215cc6e == 1) && ((u32) *func_02031020(0x41) < 0xC350U) && (data_0215cc6b != 0x41)))) {
        func_02040218(0x64F);
        func_020aba4c(0x331);
        return;
    }
    if ((func_0204025c(0x78A) == 0) && (func_0204025c(0x342) == 1) && (func_0204025c(0x30D) == 1) &&
        (func_0202c094() >= 0xBU) && (func_0202c094() < 0xEU) &&
        (((u32) (M2C_FIELD(func_02031020(0x43), s32 *, 4) << 0xC) >> 0x1F) == 1) && ((u32) *func_02031020(0x43) >= 0xC350U) &&
        (M2C_FIELD(func_0201e334(0x43), u8 *, 0x30) == 0x1F)) {
        func_02040218(0x78A);
        func_020aba4c(0xDD);
        return;
    }
    if ((func_0204025c(0x7A5) == 0) && (M2C_FIELD(&data_0215a150, s8 *, 6) == 3) && (data_0215cc65 == 3)) {
        if (func_0202c094() < 0x15U) {
            return;
        }
        if (func_0202c094() >= 0x18U) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x43), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x42), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (data_0215cc6b == 0x42) {
            return;
        }
        if ((u32) *func_02031020(0x43) < 0x7530U) {
            return;
        }
        if ((u32) *func_02031020(0x42) < 0x7530U) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x43), u8 *, 0x30) != 0x1F) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x42), u8 *, 0x30) != 0x1F) {
            return;
        }
        func_02040218(0x7A5);
        func_020aba4c(0xFE);
    }
}
