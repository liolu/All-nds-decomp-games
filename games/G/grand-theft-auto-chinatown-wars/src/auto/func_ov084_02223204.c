/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov084_02221438();                          /* extern */
s32 func_ov084_02223284();                       /* extern */
M2C_UNK func_ov084_0222328c();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov084_02225bf0;

void func_ov084_02223204(void *arg0) {
    s32 sp4[2];

    if (func_ov084_02223284(arg0 + 0x5C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
            func_ov084_0222328c(arg0 + 0x5C);
        } else if (func_ov084_02221438() > (s32) M2C_FIELD(arg0, s32 *, 0x494)) {
            func_020a4e98(&data_ov000_02217fe0, 0x4D1, 1, 0xF0, 1);
            M2C_FIELD(arg0, s32 *, 0x494) = (s32) (func_ov084_02221438() + 0x546);
        }
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov084_02225bf0));
    func_020b61e8(&data_021ebfe2, 5, sp4);
    func_02002a58(sp4);
}
