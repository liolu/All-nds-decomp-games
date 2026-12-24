/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov056_02223b20();                          /* extern */
s32 func_ov056_022248f4();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov056_0222bb00;
extern M2C_UNK data_ov056_0222b7b0;
extern M2C_UNK data_ov056_0222b5a8;

void func_ov056_02224874(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    if (func_020a74d8(arg0 + 0x64) != 0) {
        if (func_ov056_022248f4(arg0) == 0) {
            temp_r0                      = func_ov056_02223b20();
            M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
            if (temp_r0 < (s32) M2C_FIELD(arg0, s32 *, 0x3c)) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b7b0));
                func_020b61e8(&data_021ebfe2, 0xA, sp0);
                func_02002a58(sp0);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bb00));
            return;
        }
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b5a8));
    }
}
