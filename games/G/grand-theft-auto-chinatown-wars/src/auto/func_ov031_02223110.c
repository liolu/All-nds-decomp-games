/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a28f8();                          /* extern */
M2C_UNK func_020a2908();           /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov031_02223224();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov031_02223614;
extern M2C_UNK data_ov031_0222369c;
extern M2C_UNK data_ov031_022236a4;
extern M2C_UNK data_ov031_022236b4;
extern M2C_UNK data_ov031_022236bc;
extern M2C_UNK data_ov031_022237fc;

void func_ov031_02223110(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0xB8C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xCD0) != 0) {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov031_02223614));
            func_ov031_02223224(arg0 + 0xC04, sp28);
            func_02002a58(sp28);
        }
        if ((func_020a74d8(arg0 + 0xBC0) != 0) && (func_020a6f30(arg0 + 0xBC0) != 0)) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov031_022236bc));
            func_020a75c0(arg0 + 0xBC0, sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov031_022236b4));
            func_020a76a8(arg0 + 0xBC0, sp18);
            func_02002a58(sp18);
        }
        if (func_020a28f8(arg0 + 0xBAC) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov031_022237fc));
            func_020a2908(arg0 + 0xBAC, sp10);
            func_02002a58(sp10);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov031_022236a4));
        func_020adc10(&data_021ec67c, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov031_0222369c));
        func_020a75c0(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
