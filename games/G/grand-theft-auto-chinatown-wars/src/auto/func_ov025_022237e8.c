/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_020b8618();                 /* extern */
M2C_UNK func_ov025_022238bc();                   /* extern */
M2C_UNK func_ov025_02223a3c();                   /* extern */
M2C_UNK func_ov025_02223a64(); /* extern */
M2C_UNK func_ov025_02223c08();                /* extern */
M2C_UNK func_ov025_02224308();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov025_02225130;
extern M2C_UNK data_ov025_02225138;

void func_ov025_022237e8(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_ov025_022238bc(arg0 + 0x1C8);
    func_ov025_02223a3c(arg0 + 0x408);
    func_ov025_02224308(arg0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
        func_020b7cc0(arg0 + 0x1C, 0xFF);
    }
    func_ov025_02223c08(arg0);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov025_02225138));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov025_02225130));
    func_ov025_02223a64(arg0 + 0x13C, sp1C, sp14, M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x1E4),
                        (s32) M2C_FIELD(arg0, u8 *, 0x19C), M2C_FIELD(arg0, s32 *, 0xEC), (s32) M2C_FIELD(arg0, u8 *, 0x19D),
                        M2C_FIELD(arg0, s32 *, 0xE0));
    func_02002a58(sp14);
    func_02002a58(sp1C);
}
