/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_02229f4c;
extern M2C_UNK data_ov057_0222a7f0;
extern M2C_UNK data_ov057_0222a7f8;

void func_ov057_02224e50(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov057_0222a7f8));
    func_020b61e8(&data_021ebfe2, 0xD2, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a7f0));
    func_020a3818(sp24, &data_ov057_02229f4c);
    func_02001970(sp18, 0x4B000);
    func_020a7674(&data_021ec67c, sp24, sp18, sp10);
    func_02002a58(sp10);
}
