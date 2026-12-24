/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
u8 *func_ov086_02225854();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov086_02229e50;
extern M2C_UNK data_ov086_02229e58;

void func_ov086_022285fc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (*func_ov086_02225854(arg0 + 0x44F, 0) == 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov086_02229e58));
        func_020b61e8(&data_021ebfe2, 0x2D, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_02229e50));
    func_020b61e8(&data_021ebfe2, 0x19, sp0);
    func_02002a58(sp0);
}
