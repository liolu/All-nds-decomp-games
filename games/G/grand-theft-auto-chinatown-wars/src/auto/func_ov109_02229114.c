/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s8 *func_ov109_02229158();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov109_0222eb10;

void func_ov109_02229114(void *arg0) {
    s32 sp0[2];

    *func_ov109_02229158(arg0 + 0x3310, M2C_FIELD(arg0, s32 *, 0x3314)) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222eb10));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
