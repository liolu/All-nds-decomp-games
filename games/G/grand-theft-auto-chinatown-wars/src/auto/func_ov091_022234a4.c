/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b8618();                 /* extern */
s32 func_ov091_02222958();                          /* extern */
s32 func_ov091_022235c4();                          /* extern */
s32 func_ov091_022235e8();                    /* extern */
s32 func_ov091_02223638();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov091_022275b8;
extern M2C_UNK data_ov091_022275c0;
extern M2C_UNK data_ov091_022275c8;
extern M2C_UNK data_ov091_022275d0;
extern M2C_UNK data_ov091_022275d8;
extern M2C_UNK data_ov091_022275e0;

void func_ov091_022234a4(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_ov091_022235c4() == 0) {
        if (func_ov091_022235e8(arg0) != 0) {
            if (func_ov091_02223638(arg0) != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
                    temp_r0                      = func_ov091_02222958();
                    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r0 + 0x3C);
                    M2C_FIELD(arg0, u8 *, 0x1C)  = 1U;
                    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov091_022275e0));
                    func_020b61e8(&data_021ebfe2, 0x1E, sp18);
                    func_02002a58(sp18);
                    return;
                }
                temp_r0_2                    = func_ov091_02222958();
                M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0_2;
                if (temp_r0_2 > (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
                    if (func_020a74d8(arg0 + 0x70) != 0) {
                        func_020af454(arg0);
                        func_020b8618(arg0 + 0x70, 0);
                        func_020af480(arg0, *(PAIR8 *) (&data_ov091_022275d8));
                    }
                } else {
                    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_022275d0));
                    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
                    func_02002a58(sp10);
                }
            } else {
                M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov091_022275c8));
                func_020b61e8(&data_021ebfe2, 0x1E, sp8);
                func_02002a58(sp8);
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov091_022275c0));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_022275b8));
    }
}
