/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_022291b0;
extern M2C_UNK data_ov080_022291b8;
extern M2C_UNK data_ov080_022291c0;

void func_ov080_02224a2c(void *arg0) {
    s32 sp0[2];
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x718) = (s32) (M2C_FIELD(arg0, s32 *, 0x718) - 1);
    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x718);
    if (temp_r2 <= 0) {
        if (M2C_FIELD(arg0, u8 *, 0x72D) == 0) {
            M2C_FIELD(arg0, s32 *, 0x718) = 0;
            M2C_FIELD(arg0, s32 *, 0x710) = 0;
            func_020af480(arg0, *(PAIR8 *) (&data_ov080_022291c0));
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x114) = 1;
        M2C_FIELD(arg0, s8 *, 0x724) = 0;
        M2C_FIELD(arg0, s8 *, 0x9C4) = 0;
        M2C_FIELD(arg0, s8 *, 0xCC)  = 0;
        M2C_FIELD(arg0, s8 *, 0xCD)  = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov080_022291b8));
        return;
    }
    if ((temp_r2 == 1) && (M2C_FIELD(arg0, u8 *, 0x72D) == 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_022291b0));
        func_020b61e8(&data_021ebfe2, 0x96, sp0);
        func_02002a58(sp0);
    }
}
