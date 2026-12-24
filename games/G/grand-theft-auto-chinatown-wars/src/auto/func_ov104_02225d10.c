/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov104_0222bbd0;

void func_ov104_02225d10(void *arg0, u8 arg1) {
    s32 sp0[2];

    M2C_FIELD(arg0, u8 *, 0x204) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x204) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov104_0222bbd0));
        func_020b61e8(&data_021ebfe2, 0xB4, sp0);
        func_02002a58(sp0);
    }
}
