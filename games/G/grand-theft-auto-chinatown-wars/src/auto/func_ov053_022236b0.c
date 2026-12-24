/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov053_02223770();                       /* extern */
s32 func_ov053_02223778();                    /* extern */
M2C_UNK func_ov053_022237a0();                /* extern */
M2C_UNK func_ov053_022237c0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226418;
extern M2C_UNK data_ov053_02226480;
extern M2C_UNK data_ov053_02226560;

void func_ov053_022236b0(void *arg0) {
    s32 sp10[2];

    if (func_ov053_02223770(arg0 + 0x14C) == 0) {
        if (func_ov053_02223778(arg0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0xDC) != 0) {
                func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
            } else {
                func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
            }
            func_ov053_022237a0(arg0);
            func_ov053_022237c0(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226480));
            return;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_02226560));
        func_020b61e8(&data_021ebfe2, 0xA, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af454(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226418));
}
