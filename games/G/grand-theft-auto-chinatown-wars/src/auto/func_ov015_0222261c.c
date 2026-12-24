/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a86d8();              /* extern */
s32 func_020b5ac8();                             /* extern */
M2C_UNK func_ov015_02221354();                   /* extern */
M2C_UNK func_ov015_02222694();              /* extern */
M2C_UNK func_ov015_02222a50();              /* extern */
M2C_UNK func_ov015_02222a54(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_022269b0;

void func_ov015_0222261c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov015_02221354(arg0 + 0xDC);
    if (func_020b5ac8(arg0 + 0x340) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x340);
    }
    func_ov015_02222694(arg0, 0);
    func_ov015_02222a50(arg0 + 0x1A0, arg0 + 0xA8);
    func_020a2a3c(sp8, 0, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov015_022269b0));
    func_ov015_02222a54(arg0 + 0x1A0, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
