#include "m2c.h"

M2C_UNK func_02002e4c();                /* extern */
s32 func_020293e4(); /* extern */
M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_0202b0ec();                /* extern */
M2C_UNK func_0202b1d0();                /* extern */
void *func_0202b208(); /* extern */
s32 func_0202b56c(); /* extern */
s32 func_0202b824(); /* extern */
M2C_UNK func_0204453c(); /* extern */
M2C_UNK func_02059324();                            /* extern */
s32 func_0208c7c4();                             /* extern */
s32 func_ov002_0219eb78();                       /* extern */
extern M2C_UNK data_ov002_021d9608;
extern M2C_UNK data_ov002_021d9624;
extern M2C_UNK data_ov002_021d9640;
extern M2C_UNK data_ov002_021d965c;
extern M2C_UNK data_ov002_021d9678;
extern M2C_UNK data_ov002_021d968c;
extern M2C_UNK data_ov002_021d96a0;
extern M2C_UNK data_ov002_021d96b4;
extern M2C_UNK data_ov002_021d96d0;

void *func_ov002_0219ebb4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d96d0;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    temp_r0                        = func_ov002_0219eb78(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x18)   = func_020293e4(temp_r0, 8, 9, 0x40, 0xB0, 8, 0, 0);
    M2C_FIELD(arg0, void **, 0x1C) = func_0202b208(temp_r0, 1, 3, 2, 0, 0x80, 0x60, 0xD, -1);
    M2C_FIELD(arg0, void **, 0x20) = func_0202b208(temp_r0, 5, 7, 6, 4, 0x80, 0x60, 0xC, -1);
    func_02002e4c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x50), 0x64000);
    func_02002e4c(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x50), 0x64000);
    func_0204453c(func_0208c7c4(M2C_FIELD(arg0, s32 *, 0x10)), arg0, 0x60, 0x78, 0x38, 0x28, 3);
    temp_r0_2 =
        func_0202b824(&data_ov002_021d9608, &data_ov002_021d9624, &data_ov002_021d9640, &data_ov002_021d965c, 0x80, 0x72, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
    func_0202b1d0(temp_r0_2, 8);
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x24), 0x27);
    func_0202b0ec(M2C_FIELD(arg0, s32 *, 0x24), 0xE);
    temp_r0_3 =
        func_0202b56c(&data_ov002_021d9678, &data_ov002_021d968c, &data_ov002_021d96a0, &data_ov002_021d96b4, 0x80, 0x72);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_3;
    func_0202b1d0(temp_r0_3, 8);
    func_0202b0ec(M2C_FIELD(arg0, s32 *, 0x28), 0xE);
    return arg0;
}
