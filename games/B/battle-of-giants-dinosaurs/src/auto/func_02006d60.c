/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088200();                         /* extern */
M2C_UNK func_02088220();                    /* extern */
M2C_UNK func_02088274();   /* extern */
extern M2C_UNK data_020b00a4;
extern s32 data_020d3484;

void func_02006d60(void *arg0) {
    s32 sp4;
    s32 temp_r1;

    func_02088220(data_020d3484, 0);
    if (M2C_FIELD(arg0, s32 *, 0xC) != -1) {
        func_02088200(data_020d3484);
    }
    if (M2C_FIELD(&data_020b00a4, s32 *, 0x10) != M2C_FIELD(arg0, s32 *, 0x10)) {
        if (M2C_FIELD(&data_020b00a4, s32 *, 0x10) != -1) {
            sp4 = 0;
            func_02088274(data_020d3484, M2C_FIELD(&data_020b00a4, s32 *, 8), 0, 0, &sp4);
        }
        temp_r1                                = M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(&data_020b00a4, s32 *, 0x10) = temp_r1;
        M2C_FIELD(&data_020b00a4, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r1 != -1) {
            sp4 = 0;
            func_02088274(data_020d3484, temp_r1, 0, 0, &sp4);
        }
    }
}
