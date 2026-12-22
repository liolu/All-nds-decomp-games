#include "m2c.h"

s32 func_01ffeb88();     /* extern */
M2C_UNK func_01ffebac();              /* extern */
M2C_UNK func_01ffebc8();                            /* extern */
M2C_UNK func_0200efd8();                         /* extern */
M2C_UNK func_0200f2e4();       /* extern */
M2C_UNK func_02033068(); /* extern */
extern s32 data_02092e18;
extern M2C_UNK data_020af480;
extern u8 data_021c287c;

void func_0206eab4(void) {
    s32 temp_r0;

    temp_r0 = func_01ffeb88(&data_020af480, 0x800, -0x20);
    func_0200f2e4(0, temp_r0, 0x800);
    if (data_021c287c & 2) {
        func_02033068(9, 0, temp_r0, 0x800);
        func_02033068(5, 0, temp_r0, 0x400);
    }
    if (data_021c287c & 4) {
        func_02033068(0xA, 0, temp_r0, 0x800);
        func_02033068(6, 0, temp_r0, 0x400);
    }
    if (data_021c287c & 8) {
        func_02033068(0xB, 0, temp_r0, 0x800);
        func_02033068(7, 0, temp_r0, 0x400);
    }
    if (data_021c287c & 0x10) {
        func_02033068(0x18, 0, temp_r0, 0x800);
        func_02033068(0x14, 0, temp_r0, 0x400);
    }
    if (data_021c287c & 0x20) {
        func_02033068(0x19, 0, temp_r0, 0x800);
        func_02033068(0x15, 0, temp_r0, 0x400);
    }
    if (data_021c287c & 0x40) {
        func_02033068(0x1A, 0, temp_r0, 0x800);
        func_02033068(0x16, 0, temp_r0, 0x400);
    }
    if (data_021c287c & 0x80) {
        func_02033068(0x1B, 0, temp_r0, 0x800);
        func_02033068(0x17, 0, temp_r0, 0x400);
    }
    func_01ffebc8();
    func_0200efd8(data_02092e18);
    func_01ffebac(&data_020af480, temp_r0);
    data_021c287c = 0;
}
