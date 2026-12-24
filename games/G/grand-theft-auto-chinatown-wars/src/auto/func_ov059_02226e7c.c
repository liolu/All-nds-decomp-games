/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adb90();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02229710;
extern M2C_UNK data_ov059_02229718;
extern M2C_UNK data_ov059_02229720;

void func_ov059_02226e7c(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0xAA0) = 3;
    if (M2C_FIELD(arg0, u8 *, 0xA39) == 0) {
        func_020a854c(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1);
        M2C_FIELD(arg0, u8 *, 0xA39) = 1U;
    }
    func_020a8364(&data_021ec7a8, 0x4C0, 0, 0x96, 1, 1, 1, 0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov059_02229720));
    func_020ace18(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov059_02229718));
    func_020adb90(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov059_02229710));
    func_020b61e8(&data_021ebfe2, 0x96, sp10);
    func_02002a58(sp10);
}
