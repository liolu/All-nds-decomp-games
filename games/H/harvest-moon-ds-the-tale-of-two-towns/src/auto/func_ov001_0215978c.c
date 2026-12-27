/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a8b0();   /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_0200cadc();                            /* extern */
M2C_UNK func_0201d000();   /* extern */
M2C_UNK func_0201f16c();                     /* extern */
M2C_UNK func_0201f4bc();                            /* extern */
M2C_UNK func_0201f4d0();                            /* extern */
M2C_UNK func_0201f4e4();                            /* extern */
M2C_UNK func_0201f508();                            /* extern */
M2C_UNK func_0201f52c();                            /* extern */
M2C_UNK func_0201f540();                            /* extern */
M2C_UNK func_020257a8(); /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern M2C_UNK data_ov001_0216ceb0;
extern s32 data_ov001_02259d5c;

void func_ov001_0215978c(void) {
    M2C_UNK sp4;
    s32 temp_r0;

    func_0200cadc();
    func_0201f4d0();
    func_0201f508();
    func_0201f4bc();
    func_0201f4e4();
    func_0201f52c();
    func_0201f540();
    func_0201f16c(1);
    func_0201d000(2, 0, 0);
    temp_r0 = func_0200a8b0(&data_ov001_0216ceb0, 0, &sp4);
    func_020257a8(0, temp_r0, 0x06800000, 0x18000, 1);
    func_0200a438(temp_r0);
    func_0200ae8c(0);
    func_0200b514(1, 1);
    func_ov001_02130b54(0xE3);
    data_ov001_02259d5c = 0;
}
