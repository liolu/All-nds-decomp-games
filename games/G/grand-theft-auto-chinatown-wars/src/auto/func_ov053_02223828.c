/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov053_022234e8();                   /* extern */
s32 func_ov053_02223770();                       /* extern */
s32 func_ov053_02223778();                       /* extern */
M2C_UNK func_ov053_022238dc();                   /* extern */
M2C_UNK func_ov053_02223a88();                   /* extern */
M2C_UNK func_ov053_02223b28();                   /* extern */
M2C_UNK func_ov053_02223b8c();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022263c0;
extern M2C_UNK data_ov053_02226a48;
extern M2C_UNK data_ov053_02226a58;

void func_ov053_02223828(s32 arg0) {
    s32 sp10[2];

    if (func_ov053_02223770(arg0 + 0x14C) == 0) {
        if (func_ov053_02223778(arg0) != 0) {
            func_ov053_022238dc(arg0);
            func_ov053_02223a88(arg0);
            func_ov053_02223b28(arg0);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_022263c0));
            func_020b61e8(&data_021ebfe2, 0xA, sp10);
            func_02002a58(sp10);
            return;
        }
        func_020af454(arg0);
        func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 1, 0, 0, 1);
        func_ov053_022234e8(arg0);
        func_ov053_02223b8c(arg0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226a58));
        return;
    }
    func_020af454(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226a48));
}
