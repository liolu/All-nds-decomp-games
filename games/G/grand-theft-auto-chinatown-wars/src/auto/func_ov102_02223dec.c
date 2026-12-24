/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ad3b4();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov102_02223dc8();               /* extern */
M2C_UNK func_ov102_02223f54();                /* extern */
M2C_UNK func_ov102_022241d8();                /* extern */
s32 func_ov102_02224c20();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228288;
extern M2C_UNK data_ov102_02228290;
extern M2C_UNK data_ov102_02228298;

void func_ov102_02223dec(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov102_02224c20() != 0) {
        func_020ad3b4(arg0 + 0x1C, 0x96, 0x100000, 0x4B);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228298));
        func_020b61e8(&data_021ebfe2, 0x1E, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov102_02228290));
        func_020b61e8(&data_021ebfe2, 0x96, sp8);
        func_02002a58(sp8);
        func_ov102_022241d8(arg0);
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
        func_ov102_02223f54(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x70) == 7) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228288));
            func_020a7770(&data_021ec67c, func_ov102_02223dc8(arg0 + 0xA0, 0), sp0);
            func_02002a58(sp0);
        }
    }
}
