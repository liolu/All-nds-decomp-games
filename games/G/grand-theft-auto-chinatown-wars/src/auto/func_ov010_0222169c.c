/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020b3a10();                       /* extern */
M2C_UNK func_020b3a20();              /* extern */
s32 func_020b3e6c();                  /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov010_022211a0();                      /* extern */
s32 func_ov010_02221740();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov010_022244b0;
extern M2C_UNK data_ov010_022244b8;

void func_ov010_0222169c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s8 var_r1;

    func_ov010_022211a0();
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r5 > func_020b3a10(&data_021ebff0)) {
        func_020b3a20(&data_021ebff0, temp_r5);
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x198) = var_r1;
    M2C_FIELD(arg0, s32 *, 0xC0) = func_020b3e6c(&data_021ebff0, 0);
    if (func_ov010_02221740(arg0) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov010_022244b8));
        func_020b61e8(&data_021ebfe2, 0x5A, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_022244b0));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
