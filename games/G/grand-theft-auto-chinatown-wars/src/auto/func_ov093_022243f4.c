/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov093_022244bc();                       /* extern */
M2C_UNK func_ov093_022244c4();   /* extern */
M2C_UNK func_ov093_02224c0c();                   /* extern */
M2C_UNK func_ov093_02224ca0();                   /* extern */
M2C_UNK func_ov093_02224e60();        /* extern */
M2C_UNK func_ov093_02224ea8();   /* extern */
M2C_UNK func_ov093_02224f28();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov093_022297c0;
extern M2C_UNK data_ov093_0222a210;

void func_ov093_022243f4(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov093_022244bc(arg0 + 0x228) != 0) {
        func_020a3818(sp10, &data_ov093_022297c0);
        func_ov093_022244c4(arg0 + 0x1C, sp10, 0);
        func_ov093_02224c0c(arg0 + 0x674);
        func_ov093_02224ca0(arg0 + 0xB3C);
        func_ov093_02224e60(sp8, arg0 + 0xBAC);
        func_ov093_02224ea8(arg0 + 0x59C, arg0 + 0x1C, sp8);
        func_020b01b8(sp8);
        func_ov093_02224f28(&data_ov000_02219fc8, 9, 2);
        M2C_FIELD(arg0, s8 *, 0xBB4) = 1;
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a210));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
        return;
    }
    if (func_02016cd0(arg0 + 0xBC4) != 0) {
        func_02016c80(arg0 + 0xBC4);
    }
}
