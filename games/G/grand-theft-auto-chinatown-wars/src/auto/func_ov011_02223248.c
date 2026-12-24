/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov011_02222e98();                /* extern */
M2C_UNK func_ov011_02223048();     /* extern */
M2C_UNK func_ov011_02223054();           /* extern */
s32 func_ov011_02223200();                          /* extern */
M2C_UNK func_ov011_022232e4();           /* extern */
M2C_UNK func_ov011_0222331c();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov011_02226ec0;

void func_ov011_02223248(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov011_02223200() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
            if (M2C_FIELD(arg0, u8 *, 0xBE) != 0) {
                func_ov011_022232e4(arg0 + 0x1C);
                func_ov011_022232e4(arg0 + 0x1C, 0xD);
            } else {
                func_020b400c(sp8, &data_021ec67c);
                func_ov011_0222331c(arg0 + 0x1C, sp8);
                func_020a2660(sp8);
            }
            func_ov011_02223054(arg0 + 0x1C, 0);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov011_02226ec0));
            func_ov011_02223048(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        func_ov011_02222e98(arg0);
    }
}
