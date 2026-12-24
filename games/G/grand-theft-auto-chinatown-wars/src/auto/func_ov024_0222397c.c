/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a28ec();                 /* extern */
s32 func_020a28f8();                          /* extern */
M2C_UNK func_020a2908();           /* extern */
M2C_UNK func_ov024_02221108();                /* extern */
M2C_UNK func_ov024_02221354(); /* extern */
extern M2C_UNK data_ov024_02226650;

void func_ov024_0222397c(void *arg0, void *arg1, s32 arg2) {
    s32 sp10[2];

    M2C_FIELD(arg0, void **, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x2F0)  = 0xA8C;
    func_020a2864(arg0 + 0x2F4, 9, 0x22, 2, 0x60, arg0 + 0x2F0, 0, 0);
    if (func_020a28f8(arg0 + 0x2F4) != 0) {
        func_020a28ec(arg0 + 0x2F4, 1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov024_02226650));
        func_020a2908(arg0 + 0x2F4, sp10);
        func_02002a58(sp10);
    }
    func_ov024_02221354(arg0 + 0x38, 0x4C5, 9, 0x10, 0, 2);
    func_ov024_02221354(arg0 + 0x24, 0x4CA, 9, 8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x3C), 0);
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    func_ov024_02221108(arg0);
}
