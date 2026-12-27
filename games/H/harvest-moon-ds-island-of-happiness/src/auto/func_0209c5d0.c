#include "m2c.h"

u32 func_02047b4c();                        /* extern */
s32 func_020680dc();        /* extern */
s32 func_02068280();        /* extern */
s32 func_020682e8();              /* extern */
M2C_UNK func_0209b48c();            /* extern */
extern s32 data_02115210;

void func_0209c5d0(M2C_UNK arg0) {
    s8 sp1;
    s8 sp0;

    sp1 = 0;
    sp0 = 0;
    func_0209b48c();
    if (func_02047b4c(data_02115210, 0x253) >= 8U) {
        func_0209b48c(arg0, 1);
    }
    if (func_02047b4c(data_02115210, 0x254) >= 8U) {
        func_0209b48c(arg0, 2);
    }
    func_0209b48c(arg0, 3);
    if (func_02047b4c(data_02115210, 0x255) >= 8U) {
        func_0209b48c(arg0, 4);
    }
    if (func_02047b4c(data_02115210, 0x256) >= 8U) {
        func_0209b48c(arg0, 5);
    }
    if ((func_02047b4c(data_02115210, 0x253) >= 8U) && (func_02047b4c(data_02115210, 0x255) >= 8U)) {
        func_0209b48c(arg0, 6);
    }
    if (func_02047b4c(data_02115210, 0x257) >= 8U) {
        func_0209b48c(arg0, 7);
    }
    if (func_02047b4c(data_02115210, 0x258) >= 8U) {
        func_0209b48c(arg0, 8);
    }
    func_0209b48c(arg0, 9);
    if (func_02047b4c(data_02115210, 0x259) >= 8U) {
        func_0209b48c(arg0, 0xA);
    }
    if (func_02047b4c(data_02115210, 0x25A) >= 8U) {
        func_0209b48c(arg0, 0xB);
    }
    func_0209b48c(arg0, 0xC);
    if (func_02047b4c(data_02115210, 0x261) >= 8U) {
        func_0209b48c(arg0, 0xD);
    }
    if (func_02047b4c(data_02115210, 0x261) >= 8U) {
        func_0209b48c(arg0, 0xE);
    }
    func_0209b48c(arg0, 0xF);
    if (func_02047b4c(data_02115210, 0x25B) >= 8U) {
        func_0209b48c(arg0, 0x10);
    }
    if (func_02047b4c(data_02115210, 0x25C) >= 8U) {
        func_0209b48c(arg0, 0x11);
    }
    func_0209b48c(arg0, 0x12);
    if (func_02047b4c(data_02115210, 0x25D) >= 8U) {
        func_0209b48c(arg0, 0x13);
    }
    if (func_02047b4c(data_02115210, 0x25E) >= 8U) {
        func_0209b48c(arg0, 0x14);
    }
    if ((func_02047b4c(data_02115210, 0x25B) >= 8U) && (func_02047b4c(data_02115210, 0x25D) >= 8U)) {
        func_0209b48c(arg0, 0x15);
    }
    if (func_02047b4c(data_02115210, 0x25F) >= 8U) {
        func_0209b48c(arg0, 0x16);
    }
    if (func_02047b4c(data_02115210, 0x260) >= 8U) {
        func_0209b48c(arg0, 0x17);
    }
    if ((func_020682e8(0x165, &sp0, 1) == 0) && (func_020680dc(0x165, &sp1, &sp0, 1) == 0) &&
        ((func_02047b4c(data_02115210, 6) == 0) || (func_02068280(0x165, &sp1, &sp0, 1) == 0))) {
        func_0209b48c(arg0, 0x18);
    }
    if (func_02047b4c(data_02115210, 0x261) < 1U) {
        return;
    }
    func_0209b48c(arg0, 0x19);
}
