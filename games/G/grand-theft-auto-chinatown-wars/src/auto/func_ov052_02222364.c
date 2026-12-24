/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a83c8();                       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b61e8();   /* extern */
u8 *func_ov052_0222240c();               /* extern */
s32 func_ov052_02222410();                    /* extern */
M2C_UNK func_ov052_022224f0();      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_022254b8;
extern M2C_UNK data_ov052_02225798;

void func_ov052_02222364(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (*func_ov052_0222240c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24)) == 0) {
        if (func_020a83c8(&data_021ec7a8) == 0) {
            if (func_ov052_02222410(arg0) != 0) {
                *func_ov052_0222240c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24)) = 1;
                if (M2C_FIELD(arg0, s32 *, 0x24) == 3) {
                    func_ov052_022224f0(arg0, 4, 0x12C);
                }
            } else {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov052_022254b8));
                func_020b61e8(&data_021ebfe2, 5, sp8);
                func_02002a58(sp8);
            }
        } else {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225798));
            func_020b61e8(&data_021ebfe2, 5, sp0);
            func_02002a58(sp0);
        }
    } else {
        func_020af454(arg0);
    }
}
