/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov091_02223aac();                   /* extern */
M2C_UNK func_ov091_02223ac8();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov091_02227738;

void func_ov091_02223a54(s32 arg0) {
    s32 sp0[2];

    func_ov091_02223aac(arg0 + 0x300);
    if (func_020a74d8(arg0 + 0x4D8) != 0) {
        func_020a72ac(arg0 + 0x4D8, 0);
    }
    func_ov091_02223ac8(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov091_02227738));
    func_020b61e8(&data_021ebfe2, 0x28, sp0);
    func_02002a58(sp0);
}
