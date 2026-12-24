/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b884c();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_022312f8;

void func_ov073_02224898(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x71) == 0) {
        func_020af454(arg0);
        func_020b7d30(arg0 + 0x20, 6);
        if (M2C_FIELD(arg0, u8 *, 0x9A) != 0) {
            M2C_FIELD(arg0, s32 *, 0x9C) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + 1);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) > 2) {
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) < 0) {
                M2C_FIELD(arg0, s32 *, 0x9C) = 2;
            }
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x9C);
        switch (temp_r0) {                          /* irregular */
            case 0:
                func_020b884c(arg0 + 0x20, 8, M2C_FIELD(arg0, s32 *, 0xA0));
                break;
            case 1:
                func_020b884c(arg0 + 0x20, 9, M2C_FIELD(arg0, s32 *, 0xA0));
                break;
            case 2:
                func_020b884c(arg0 + 0x20, 0xA, M2C_FIELD(arg0, s32 *, 0xA0));
                break;
            default:
                func_020b884c(arg0 + 0x20, 8, M2C_FIELD(arg0, s32 *, 0xA0));
                break;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_022312f8));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xA0), sp0);
        func_02002a58(sp0);
    }
}
