/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov063_02225668();        /* extern */
M2C_UNK func_ov063_0222bf00();        /* extern */
M2C_UNK func_ov063_0222bf10();        /* extern */
M2C_UNK func_ov063_0222bf20();        /* extern */
M2C_UNK func_ov063_0222bf30();        /* extern */
M2C_UNK func_ov063_0222bf40();        /* extern */
extern M2C_UNK data_ov063_0222ebe0;
extern M2C_UNK data_ov063_0222f3d0;

void func_ov063_0222be48(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02004c58(&data_ov063_0222f3d0);
    func_ov063_02225668(sp20, arg0 + 0x2A8);
    func_ov063_0222bf00(arg0 + 0x500, sp20);
    func_020b01b8(sp20);
    func_ov063_02225668(sp18, arg0 + 0x298);
    func_ov063_0222bf10(arg0 + 0x500, sp18);
    func_020b01b8(sp18);
    func_ov063_02225668(sp10, arg0 + 0x2A8);
    func_ov063_0222bf20(arg0 + 0xCC8, sp10);
    func_020b01b8(sp10);
    func_ov063_02225668(sp8, arg0 + 0x298);
    func_ov063_0222bf30(arg0 + 0xCC8, sp8);
    func_020b01b8(sp8);
    func_ov063_02225668(sp0, arg0 + 0x2A0);
    func_ov063_0222bf40(arg0 + 0xCC8, sp0);
    func_020b01b8(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ebe0));
}
