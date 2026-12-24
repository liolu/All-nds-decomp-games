/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();                        /* extern */
M2C_UNK func_020a29e0();                    /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov050_0222b9f0;

void func_ov050_02221f74(s32 arg0) {
    s32 sp0[2];

    func_020a29e0(arg0 + 0x34, arg0 + 0x44);
    if (func_020a15a0(arg0 + 0x34, arg0 + 0x3C) != 0) {
        func_02001c54(arg0 + 0x30, arg0 + 0x24);
    }
    func_020a6d30(arg0 + 0x1C, arg0 + 0x30, 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b9f0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
