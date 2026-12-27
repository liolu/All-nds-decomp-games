#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                     /* extern */
extern M2C_UNK data_0215a150;
extern s8 data_0215cc65;
extern u8 data_0215cc66;

void func_020af194(void) {
    if (((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 1U) && (func_0204025c(0x10) == 0) && (func_0204025c(0x7DC) == 1) &&
        ((s32) data_0215cc65 <= 1) && (func_0202c094() >= 6U) && (func_0202c094() < 0x13U) &&
        (M2C_FIELD(func_0201e334(0), s8 *, 0x63) == -1) &&
        (((u32) (M2C_FIELD(func_02031020(0x5C), s32 *, 4) << 0xC) >> 0x1F) == 1)) {
        func_02040218(0x76E);
        func_020aba4c(0xFB);
        return;
    }
    if (((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 2U) && (M2C_FIELD(&data_0215a150, s8 *, 4) != 3) &&
        (func_0204025c(0x7DE) == 0) && ((s32) data_0215cc65 <= 1) && (func_0202c094() >= 6U) && (func_0202c094() < 0x12U) &&
        (func_0204025c(0x10) == 1)) {
        func_02040218(0x7DE);
        func_020aba4c(0xF3);
        return;
    }
    if (((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 3U) && (func_0204025c(0x7DF) == 0) && (func_0204025c(0x7DE) == 1) &&
        (M2C_FIELD(&data_0215a150, s8 *, 4) != 3) && ((s32) data_0215cc65 <= 1) && (func_0202c094() >= 6U) &&
        (func_0202c094() < 0x12U) && (M2C_FIELD(func_0201e334(0x5B), u16 *, 0x58) != 0)) {
        func_02040218(0x7DF);
        func_020aba4c(0xF4);
        return;
    }
    if ((u32) (u8) (s8) (M2C_FIELD(&data_0215a150, s8 *, 6) - 2) > 1U) {
        return;
    }
    if (func_0204025c(0x10) != 1) {
        return;
    }
    if ((func_0204025c(0x7A2) == 0) && (data_0215cc65 == 0)) {
        if (func_0202c094() < 0xAU) {
            return;
        }
        if (func_0202c094() >= 0x10U) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x5E), u16 *, 0x58) == 0) {
            return;
        }
        if (data_0215cc66 != 2) {
            return;
        }
        if ((u32) *func_02031020(0x5E) < 0xC350U) {
            return;
        }
        if ((u32) *func_02031020(0x57) < 0x7530U) {
            return;
        }
        if ((u32) *func_02031020(0x4A) < 0x7530U) {
            return;
        }
        if ((u32) *func_02031020(0x49) < 0x7530U) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x57), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x4A), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (((u32) (M2C_FIELD(func_02031020(0x49), s32 *, 4) << 0xC) >> 0x1F) != 1) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x57), u8 *, 0x30) != 2) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x4A), u8 *, 0x30) != 2) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x49), u8 *, 0x30) != 2) {
            return;
        }
        func_02040218(0x7A2);
        func_020aba4c(0xF6);
    }
}
