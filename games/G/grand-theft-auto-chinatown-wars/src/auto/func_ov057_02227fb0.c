/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ad6f0();           /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_022280a0();                /* extern */
M2C_UNK func_ov057_02228130();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a4c0;
extern M2C_UNK data_ov057_0222a4c8;
extern M2C_UNK data_ov057_0222a4d0;
extern M2C_UNK data_ov057_0222a4d8;
extern M2C_UNK data_ov057_0222a4e0;

void func_ov057_02227fb0(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
    func_ov057_022280a0(arg0);
    M2C_FIELD(arg0, s32 *, 0xE98) = 0x258;
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov057_0222a4e0));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xE98), sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov057_0222a4d8));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xE94), sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov057_0222a4d0));
    func_020ad6f0(arg0 + 0x1064, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a4c8));
    func_020adcd8(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a4c0));
    func_ov057_02228130(arg0 + 0x124C, sp10);
    func_02002a58(sp10);
}
