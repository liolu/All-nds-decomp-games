/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b785c();                 /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229e88;

void func_ov085_022273b0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, s32 *, 0x74) = arg3;
    M2C_FIELD(arg0, u8 *, 0x78)  = (u8) M2C_FIELD(sp0, u8 *, 0x18);
    func_020b785c(arg0 + 0x7C, arg4);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229e88));
    func_020b61e8(&data_021ebfe2, arg5, sp0);
    func_02002a58(sp0);
}
