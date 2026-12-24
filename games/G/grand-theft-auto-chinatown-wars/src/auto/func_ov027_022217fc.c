/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1644();              /* extern */
M2C_UNK func_020a1650();              /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7d4c();              /* extern */
M2C_UNK func_020a7d78();              /* extern */
M2C_UNK func_020a7da8();                         /* extern */
M2C_UNK func_020b2b0c();         /* extern */
M2C_UNK func_020c00b4(); /* extern */
M2C_UNK func_ov027_0222179c();                /* extern */
M2C_UNK func_ov027_022218f4(); /* extern */
M2C_UNK func_ov027_02221980();        /* extern */
M2C_UNK func_ov027_022219d8();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov027_0222248c;
extern M2C_UNK data_ov027_022224a4;
extern M2C_UNK data_ov027_022224e0;
extern M2C_UNK data_ov027_022224ec;

void func_ov027_022217fc(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a3818(sp28, &data_ov027_022224ec);
    func_020a3818(sp34, &data_ov027_022224e0);
    func_ov027_022218f4(arg0 + 0xC8, sp34, sp28);
    func_020a1674(arg0 + 0xC8, 1);
    func_020a1664(arg0 + 0xC8, 1);
    func_ov027_02221980(&data_ov000_02217fe0, 1);
    func_020a1650(sp8, arg0 + 0xD0);
    func_020a3818(sp1C, &data_ov027_022224a4);
    func_020c00b4(&data_021ebfe9, sp8, sp1C, 0x3E7);
    func_020a17c8(sp8);
    func_020a3818(sp10, &data_ov027_0222248c);
    func_020a7d4c(arg0 + 0xF4, sp10);
    func_020a7d78(sp0, arg0 + 0xF4);
    func_020a1644(arg0 + 0xF8, sp0);
    func_020a17c8(sp0);
    func_020a7da8(arg0 + 0xF4);
    func_020b2b0c(&data_021ebff0, 0x23, 1);
    func_020a1a68(func_020a1988(0), 1, 5);
    M2C_FIELD(arg0, s8 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)  = 1;
    M2C_FIELD(arg0, s32 *, 0xDC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_ov027_022219d8(arg0);
    func_ov027_0222179c(arg0);
}
