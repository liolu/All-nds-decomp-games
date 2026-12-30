#include "m2c.h"

M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_0200b174();                   /* extern */
M2C_UNK func_02027570();             /* extern */
s32 func_02027ed4();                             /* extern */
M2C_UNK func_02065b84();                      /* extern */
M2C_UNK func_02082970(); /* extern */
M2C_UNK func_02082fe4();          /* extern */
M2C_UNK func_02083bc4();          /* extern */
M2C_UNK func_02084c34(); /* extern */
M2C_UNK func_02085468(); /* extern */
M2C_UNK func_02087268();                   /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bc08();          /* extern */
M2C_UNK func_0208cd2c();                      /* extern */
M2C_UNK func_0209a11c();              /* extern */
M2C_UNK func_0209d078();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
M2C_UNK func_ov034_02200224();                /* extern */
M2C_UNK func_ov034_02200944();                /* extern */
s32 func_ov034_0220439c();                          /* extern */
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02113694;
extern M2C_UNK func_ov034_022000f0;

s32 func_ov034_02200514(void *arg0) {
    if (func_ov034_0220439c() != 0) {
        func_0209a11c(&data_02113694, func_02027ed4(arg0 + 0xc));
    }
    func_ov034_02200224(arg0);
    func_0208a778(arg0 + 0xeec, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_ov034_02200944(arg0);
    func_02087268(&data_02101a58);
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xbf4), 0x10, 8, &func_ov034_022000f0);
    M2C_FIELD(arg0, s32 *, 0xbf4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0xc00), 0x10, 8, &func_ov034_022000f0);
    M2C_FIELD(arg0, s32 *, 0xc00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    func_0208cd2c(arg0 + 0xbc8);
    func_02085468(&data_02101a58, 1, 0x2B, 1, 1);
    func_02084c34(&data_02101a58, 1, 0x2B);
    func_02082970(&data_0210f110, 0, 0);
    func_02065b84(arg0);
    func_02027570(arg0 + 0xc, -1);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    func_0209d078(arg0 + 0xc10);
    func_0200b174(&data_02100d0c);
    return 1;
}
