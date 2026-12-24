/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov064_02223d44();        /* extern */
M2C_UNK func_ov064_022245e4();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov064_02226020;
extern M2C_UNK data_ov064_02226028;
extern M2C_UNK data_ov064_022261b0;

void func_ov064_02224544(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov064_02223d44(sp10, arg0 + 0xC0);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_ov064_022245e4(sp8, arg0 + 0xC0);
        temp_r5_2 = func_020a74d8(sp8);
        func_02016c68(sp8);
        if (temp_r5_2 != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02226028));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226020));
        return;
    }
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0xB6) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov064_022261b0));
}
