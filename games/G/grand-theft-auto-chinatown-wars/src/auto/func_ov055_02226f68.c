/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020ace08();           /* extern */
M2C_UNK func_020ace18();           /* extern */
s32 func_ov055_02225444();                          /* extern */
extern M2C_UNK data_ov055_0222cac0;
extern M2C_UNK data_ov055_0222cac8;
extern M2C_UNK data_ov055_0222cad0;
extern M2C_UNK data_ov055_0222cad8;

void func_ov055_02226f68(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov055_02225444() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov055_0222cad8));
        func_020a75c0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov055_0222cad0));
        func_020ace08(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov055_0222cac8));
        func_020ace18(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cac0));
            func_020a77b0(arg0 + 0x1C, sp0);
            func_02002a58(sp0);
        }
    }
}
