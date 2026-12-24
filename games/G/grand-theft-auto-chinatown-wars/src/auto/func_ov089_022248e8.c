/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020accec();    /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229b78;

void func_ov089_022248e8(s32 arg0) {
    s32 sp0[2];

    func_020ad194(&data_021ec67c);
    func_020accec(&data_021ec67c, 0x8D, 0x8C, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229b78));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
