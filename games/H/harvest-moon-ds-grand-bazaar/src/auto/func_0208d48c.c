#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_0200b150();                     /* extern */
s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0200bc5c();                     /* extern */
s32 func_0200bc6c();                                /* extern */
M2C_UNK func_0202c1a0();            /* extern */
M2C_UNK func_0202deb0();                     /* extern */
M2C_UNK func_0202e078();                            /* extern */
s32 func_0205a05c();                                /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0208dc7c();                     /* extern */
M2C_UNK func_0208e018();                            /* extern */
M2C_UNK func_0208f3dc();                            /* extern */
s32 func_0208f40c();                                /* extern */
M2C_UNK func_0208f634();                            /* extern */
M2C_UNK func_0208f6b8();                            /* extern */
M2C_UNK func_0208f73c();                            /* extern */
s32 func_0208f864();                                /* extern */
extern u16 data_02165084;
extern u16 data_02165086;
extern void *data_02272004;

void func_0208d48c(void) {
    if (func_0205a05c() == 0) {
        func_01ff83b0(func_0205a0ec(), 0);
    }
    if (M2C_FIELD(data_02272004, s32 *, 0x128) != 0) {
        if ((func_0205a05c() == 0) || (M2C_FIELD(data_02272004, s32 *, 0x14) == 0)) {
            func_0200b150(0);
            func_0202c1a0(0x18, 0x1A);
            func_0202deb0(1);
            func_0202e078();
            func_0200b150(1);
            M2C_FIELD(data_02272004, s32 *, 0x128) = 0;
            func_0208e018();
            func_0200b150(1);
            return;
        }
        if ((func_0200bc6c() == 2) && (func_0205a05c() == 1)) {
            func_0200bc5c(0xFF);
            func_0200b150(0);
            func_0202c1a0(0x18, 0x1F);
            func_0202deb0(1);
            func_0202e078();
            func_0200b150(1);
            M2C_FIELD(data_02272004, s32 *, 0x128) = 0;
            func_0208e018();
            func_0200b150(1);
            return;
        }
        M2C_FIELD(data_02272004, s32 *, 0x128) = 0;
        func_0208e018();
        return;
    }
    func_01ff83b0(func_0205a0ec(), 1);
    func_0208f3dc();
    if (func_0200b9d0() == 0) {
        return;
    }
    if (data_02165084 & 0x40) {
        func_0208f6b8();
        goto block_18;
    }
    if (data_02165084 & 0x80) {
        func_0208f634();
        goto block_18;
    }
    if (func_0208f40c() != 0) {
        func_0208f73c();
        func_0208dc7c();
        return;
    }
block_18:
    if (func_0208f864() != 0) {
        func_0208e018();
    }
    if (func_0205a05c() == 0xC) {
        return;
    }
    if (!(data_02165086 & 2)) {
        return;
    }
    if (func_0205a05c() == 0xB) {
        return;
    }
    if (func_0205a05c() != 1) {
        return;
    }
    func_0208dc7c(6);
}
