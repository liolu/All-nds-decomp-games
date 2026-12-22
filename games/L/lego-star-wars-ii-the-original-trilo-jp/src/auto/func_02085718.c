/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0206235c();          /* extern */
s32 func_020623b0();                              /* extern */
M2C_UNK func_020851c0();                            /* extern */
M2C_UNK func_02085658();                    /* extern */
M2C_UNK func_0208c314();                         /* extern */
M2C_UNK func_0208eb50();                         /* extern */
extern M2C_UNK data_02102cb0;
extern M2C_UNK data_0210481c;
extern M2C_UNK data_02104840;
extern s32 data_027e02a8;

s32 func_02085718(s32 arg0, s8 arg1) {
    M2C_UNK sp0;

    func_020851c0();
    data_027e02a8 |= 0x100;
    M2C_FIELD(&data_0210481c, s8 *, 0x4E) = arg1;
    if (func_020623b0(arg1) == 0) {
        return 0;
    }
    func_02085658(arg0, (arg1 * 0xC) + (s32) &data_02104840);
    func_0208eb50((M2C_FIELD(&data_02102cb0, u8 *, 0x2A) * 0xC) + (arg0 + 4));
    func_0208c314(arg0 + 0x34);
    func_0206235c(arg0 + 0x52, 0x12);
    func_0206235c(arg0 + 0x44D0, 8);
    func_0206235c(arg0 + 0x4514, 0xD);
    func_0206235c(arg0 + 0x4524, 0xD);
    func_0206235c(arg0 + 0x4534, 0x20);
    func_0206235c(arg0 + 0x4554, 5);
    func_0206235c(arg0 + 0x455C, 4);
    func_0206235c(arg0 + 0x4560, 4);
    func_0206235c(arg0 + 0x4564, 3);
    func_0206235c(arg0 + 0x4568, 3);
    func_0206235c(&sp0, 4);
    return 1;
}
