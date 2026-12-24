/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov050_02224e20();                       /* extern */
M2C_UNK func_ov050_02224e28();       /* extern */
M2C_UNK func_ov050_02225194();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b748;
extern M2C_UNK data_ov050_0222b750;

void func_ov050_02224d5c(void *arg0) {
    s32 sp0[2];

    func_ov050_02225194();
    if ((func_ov050_02224e20(arg0 + 0x50) == 0) || (func_ov050_02224e20(arg0 + 0x9C) == 0) ||
        (func_ov050_02224e20(arg0 + 0xE8) == 0) || (func_ov050_02224e20(arg0 + 0x134) == 0)) {
        func_020a86d0(&data_021ec7a8);
        func_ov050_02224e28(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x22));
        func_ov050_02224e28(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x22));
        func_ov050_02224e28(arg0 + 0x9C, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x22));
        func_ov050_02224e28(arg0 + 0x134, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x22));
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b750));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b748));
}
