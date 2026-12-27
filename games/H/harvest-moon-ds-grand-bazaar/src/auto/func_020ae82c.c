#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                         /* extern */
extern s8 data_0215cc65;
extern u8 data_0215cc6b;
extern u8 data_0215cc6e;

void func_020ae82c(void) {
    if ((func_0204025c(0x3DA) == 1) && (func_0204025c(0x30D) == 1) && (func_0202c094() >= 0x11U) &&
        (func_0202c094() < 0x15U) && (M2C_FIELD(func_0201e334(0x45), u8 *, 0x30) == 0x1B) && (func_0204025c(0x653) == 1) &&
        (func_0204025c(0x654) == 0) &&
        (((data_0215cc6e == 0) && ((u32) *func_02031020(0x45) < 0xC350U) && (data_0215cc6b != 0x45)) ||
         ((data_0215cc6e == 1) && ((u32) *func_02031020(0x5D) < 0xC350U) && (data_0215cc6b != 0x5D)))) {
        func_02040218(0x654);
        func_020aba4c(0x335);
        return;
    }
    if (data_0215cc6e != 1) {
        return;
    }
    if (func_0204025c(0x795) != 0) {
        return;
    }
    if ((func_0204025c(0x342) == 1) && (data_0215cc65 == 2)) {
        if (func_0202c094() < 0x13U) {
            return;
        }
        if (func_0202c094() >= 0x17U) {
            return;
        }
        if ((u32) *func_02031020(0x45) < 0x9C40U) {
            return;
        }
        if ((u32) *func_02031020(0x42) < 0x9C40U) {
            return;
        }
        if ((u32) *func_02031020(0x3E) < 0x9C40U) {
            return;
        }
        if ((u32) *func_02031020(0x55) < 0x9C40U) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x45), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x42), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x3E), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x55), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        func_02040218(0x795);
        func_020aba4c(0xE8);
    }
}
