/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209dff0();                            /* extern */
M2C_UNK func_02148bac();    /* extern */
extern M2C_UNK func_0209e7d0;
extern M2C_UNK func_0209e9cc;
extern M2C_UNK func_0209eb4c;
extern M2C_UNK func_0209ec68;
extern M2C_UNK func_0209ed78;
extern M2C_UNK func_0209ee64;

s32 func_0209df70(s32 arg0) {
    func_0209dff0();
    func_02148bac(arg0 + 0x350, 3, 0x10, &func_0209ee64);
    func_02148bac(arg0 + 0x2D4, 3, 0x28, &func_0209ed78);
    func_02148bac(arg0 + 0x27C, 3, 0x1C, &func_0209ec68);
    func_02148bac(arg0 + 0x20C, 3, 0x24, &func_0209eb4c);
    func_02148bac(arg0 + 0x16C, 3, 0x34, &func_0209e9cc);
    func_02148bac(arg0, 3, 0x78, &func_0209e7d0);
    return arg0;
}
