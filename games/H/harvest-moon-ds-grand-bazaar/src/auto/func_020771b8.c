#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0202dd44();                            /* extern */
M2C_UNK func_0202de9c();                            /* extern */
s32 func_0202e08c();                                /* extern */
s32 func_0203578c();                                /* extern */
M2C_UNK func_020357b0();                     /* extern */
u32 func_0205a05c();                                /* extern */
M2C_UNK func_0205aed4();                            /* extern */
s32 func_020695c0();                                /* extern */
s32 func_020774e8();                                /* extern */
M2C_UNK func_020775d8();                            /* extern */
M2C_UNK func_0207bd98();                            /* extern */
M2C_UNK func_0209e138();                            /* extern */
s32 func_0209e190();                                /* extern */
extern u16 data_02165086;
extern u16 data_02165088;
extern void *data_0226c0e4;

void func_020771b8(void) {
    s32 temp_r4;

    temp_r4 = func_020774e8();
    if (func_0205a05c() == 0) {
        return;
    }
    if (func_0205a05c() >= 9U) {
        return;
    }
    if (temp_r4 != 0) {
        func_020775d8();
    }
    if ((func_0205a05c() < 8U) && (temp_r4 != 0) && (func_0203578c() == 0) && (M2C_FIELD(data_0226c0e4, s32 *, 0x14) == 0) &&
        (func_0202e08c() != 0) && (func_020695c0() != 0) && ((data_02165086 & 2) || (func_0209e190() != 0)) &&
        (func_0205a05c() != 8) && !(data_02165088 & 0x40) && !(data_02165088 & 0x80)) {
        func_020357b0(1);
        if ((func_0205a05c() == 1) || (func_0205a05c() == 2)) {
            func_0202de9c();
            func_0202dd44();
        } else {
            func_0207bd98();
        }
        func_0200b150(1);
        func_0200b7f0(5, 1);
        M2C_FIELD(data_0226c0e4, s32 *, 0x14) = 1;
        M2C_FIELD(data_0226c0e4, u32 *, 0xC)  = func_0205a05c();
        M2C_FIELD(data_0226c0e4, s32 *, 0x10) = 8;
        func_02020480(0x66);
    }
    func_0209e138();
    func_0205aed4();
}
