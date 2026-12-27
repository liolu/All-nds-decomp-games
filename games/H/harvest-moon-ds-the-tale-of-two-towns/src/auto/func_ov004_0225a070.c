/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200d704();                     /* extern */
M2C_UNK func_ov001_0209a81c();               /* extern */
M2C_UNK func_ov004_02259d80();      /* extern */
M2C_UNK func_ov004_02259db8();                   /* extern */
M2C_UNK func_ov004_02259ee4();                   /* extern */
extern M2C_UNK data_ov004_0225a2c0;

void func_ov004_0225a070(void) {
    M2C_FIELD(&data_ov004_0225a2c0, s32 *, 4) = 0;
    M2C_FIELD(&data_ov004_0225a2c0, s32 *, 0) = 0;
    func_ov004_02259d80(9, 0x10);
    func_ov004_02259d80(3, 1);
    func_0200ae8c(0);
    func_0200afcc(0, 0);
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    func_0200afcc(3, 1);
    func_0200ae8c(1);
    func_0200afcc(0, 0);
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    func_0200afcc(3, 1);
    func_0200affc(3, 0, 0);
    *(s32 *) 0x0400101C = 0;
    func_0200d704(0);
    func_ov001_0209a81c(0);
    func_0200ae8c(0);
    func_ov004_02259db8(M2C_FIELD(&data_ov004_0225a2c0, s32 *, 4));
    func_ov004_02259ee4(M2C_FIELD(&data_ov004_0225a2c0, s32 *, 4));
}
