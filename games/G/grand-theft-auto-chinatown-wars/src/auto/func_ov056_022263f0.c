/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bde44();         /* extern */
s32 func_ov056_02226468();                       /* extern */
s32 func_ov056_022264bc();                       /* extern */
M2C_UNK func_ov056_02226524();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b8b0;
extern M2C_UNK data_ov056_0222b8b8;

void func_ov056_022263f0(s32 arg0) {
    s32 sp0[2];

    if ((func_ov056_02226468(arg0 + 0x1354) != 0) && (func_ov056_022264bc(arg0) != 0)) {
        func_020af454(arg0);
        func_020bde44(&data_021ebfe9, 0x32, 0);
        func_ov056_02226524(arg0 + 0x4C0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8b8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b8b0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
