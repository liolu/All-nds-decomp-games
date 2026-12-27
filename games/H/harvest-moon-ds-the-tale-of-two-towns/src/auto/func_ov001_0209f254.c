/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                   /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b020(); /* extern */
M2C_UNK func_0200b4a8();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_0201d130(); /* extern */
M2C_UNK func_0202671c();            /* extern */
M2C_UNK func_ov001_0210343c();                      /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_ov001_02171610;

void func_ov001_0209f254(void) {
    func_0200a438(*M2C_FIELD(&data_ov001_02171610, M2C_UNK **, 4));
    *M2C_FIELD(&data_ov001_02171610, M2C_UNK **, 4) = NULL;
    if (func_ov001_0212fde0(0x88B) == 0) {
        func_0200a438(M2C_FIELD(&data_ov001_02171610, M2C_UNK **, 4));
        M2C_FIELD(&data_ov001_02171610, M2C_UNK **, 4) = NULL;
    }
    func_0200ae8c(0);
    func_0200b4a8(-0x10);
    func_0200b020(4, 0x11, 0, 0x10);
    func_0201d130(0x04000050, 4, 0x11, 0, 0x10);
    func_ov001_0210343c();
    func_0202671c(1, 1);
    func_0200b514(1, 2);
    func_0200ae8c(1);
}
