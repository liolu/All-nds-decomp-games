/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov107_02222328(); /* extern */
M2C_UNK func_ov107_022234a4();                /* extern */
M2C_UNK func_ov107_02223590();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov107_0222cb08;
extern M2C_UNK data_ov107_0222cb10;
extern M2C_UNK data_ov107_0222cb18;
extern M2C_UNK data_ov107_0222cb20;
extern M2C_UNK data_ov107_0222ccb4;
extern M2C_UNK data_ov107_0222d244;

void func_ov107_02223794(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020bde44(&data_021ebfe9, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov107_0222ccb4, 0);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov107_0222cb20));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov107_0222cb18));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1A);
    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020170a4(1);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov107_0222cb10));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov107_0222cb08));
        func_ov107_02222328(&data_ov107_0222d244, sp10, sp8, 0, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_020a2e2c(1, 0);
    func_ov107_022234a4(arg0);
    func_ov107_02223590(arg0);
}
