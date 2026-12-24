/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov022_022270e0();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a4e0;
extern M2C_UNK data_ov022_0222a4e8;
extern M2C_UNK data_ov022_0222a4f0;

void func_ov022_022266a0(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0xC2) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    }
    func_ov022_022270e0(arg0, 2);
    M2C_FIELD(arg0, s32 *, 0x784) = 0;
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov022_0222a4f0));
    func_020adcd8(&data_021ec67c, sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov022_0222a4e8));
    func_020b61e8(&data_021ebfe2, 0x4650, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a4e0));
    func_02001970(sp18, 0x5000);
    func_020a7674(&data_021ec67c, arg0 + 0x54, sp18, sp10);
    func_02002a58(sp10);
}
