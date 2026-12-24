/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov055_02226454();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov055_0222ca08;

void func_ov055_022268e4(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0xC6C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC6C) - 0xA);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0xC6C);
    if (temp_r1 > 0) {
        func_020aab5c(arg0 + 0xC44, temp_r1, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222ca08));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov055_02226454(arg0 + 0x74);
}
