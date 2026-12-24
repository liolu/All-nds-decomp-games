/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a4e98();   /* extern */
s32 func_020a83c8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov059_02229490;
extern M2C_UNK data_ov059_022294d0;
extern M2C_UNK data_ov059_022294e0;

void func_ov059_02225e78(void *arg0) {
    s32 sp4[2];

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        if ((func_020a83c8(&data_021ec7a8) == 0) && (func_020a4e98(&data_ov000_02217fe0, 0x4C7, 0, 0xF0, 1) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
            func_020af480(arg0, *(PAIR8 *) (&data_ov059_022294d0));
            return;
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov059_02229490));
        func_020b61e8(&data_021ebfe2, 5, sp4);
        func_02002a58(sp4);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022294e0));
}
