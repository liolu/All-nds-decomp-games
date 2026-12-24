/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020ae6b4(); /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222ce20;

void func_ov055_02221f28(s32 arg0) {
    s32 sp4[2];

    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov055_0222ce20));
    func_020ae6b4(&data_021ec67c, 0, 0, sp4, 0);
    func_02002a58(sp4);
    func_020abb44(&data_021ebfe3, 1);
}
