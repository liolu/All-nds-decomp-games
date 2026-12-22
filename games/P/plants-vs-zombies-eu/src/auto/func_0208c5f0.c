/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                                /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa308();                    /* extern */
M2C_UNK func_0205001c();                            /* extern */
M2C_UNK func_02051118();            /* extern */
s32 func_0206ef18();                        /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_ov000_021fcf10(); /* extern */
extern M2C_UNK data_020e86b4;
extern void *data_02109edc;

void func_0208c5f0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x28) = 0x4F;
    func_02051118(0x64, 0xC8);
    func_01ffa308(func_01ff9220(), 0x40400000);
    M2C_FIELD(arg0, s32 *, 0x68) = func_01ff98a8();
    func_02080dec(arg0, &data_020e86b4, 0, 0, 0x40C00000);
    if (func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x14C)) != 0) {
        func_0205001c();
        M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    }
    if (func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x150)) != 0) {
        func_0205001c();
        M2C_FIELD(arg0, s32 *, 0x150) = 0;
    }
    temp_r0 = M2C_FIELD(data_02109edc, s32 *, 0x560);
    if (temp_r0 == 0) {
        return;
    }
    func_ov000_021fcf10(temp_r0, 0xE, 0);
}
