/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af7f4();            /* extern */
M2C_UNK func_ov103_022211c8(); /* extern */
M2C_UNK func_ov103_02221f28();                /* extern */
M2C_UNK func_ov103_02222034();  /* extern */
extern M2C_UNK data_ov103_0222e990;
extern M2C_UNK data_ov103_0222e998;
extern M2C_UNK data_ov103_0222efe4;

void func_ov103_02221fb0(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x46);
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        func_ov103_02221f28(arg0);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov103_0222e998));
    func_020a2a3c(sp10, 0, 0);
    func_ov103_022211c8(&data_ov103_0222efe4, sp18, sp10, 1, 0, 0xF);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e990));
    func_ov103_02222034(&data_ov103_0222efe4, sp8);
    func_02002a58(sp8);
}
