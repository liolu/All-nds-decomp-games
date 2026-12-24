/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov053_02223004();     /* extern */
M2C_UNK func_ov053_02223038();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov053_02226758;

void func_ov053_02223224(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x29) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x30) > 0) {
            func_020af454(arg0);
            func_ov053_02223004(sp8, arg0 + 0x64);
            func_ov053_02223038(arg0, sp8);
            func_020b01b8(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226758));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af454();
}
