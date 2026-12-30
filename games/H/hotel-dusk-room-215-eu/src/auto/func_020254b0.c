#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020065bc();          /* extern */
s32 func_02007984();                       /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_02050b04(); /* extern */
M2C_UNK func_020828d4(); /* extern */
M2C_UNK func_02082b04(); /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a800(); /* extern */
M2C_UNK func_0208a888();               /* extern */
M2C_UNK func_020c1018();                            /* extern */
M2C_UNK func_020c5208();                            /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_0210f110;

s32 func_020254b0(void *arg0) {
    if (func_02007984(&data_02100ee8) == 0) {
        func_020065bc(&data_02100ee8, 1);
        func_02007af0(&data_02100ee8, 0);
    }
    func_02005fdc(&data_02100e74, 1);
    func_020c1018();
    *(s32 *) 0x04000540 = 0;
    func_020c5208();
    func_02050b04(&data_02102d5c, 1, 0, 1);
    func_02082b04(&data_0210f110, 0, 0x3F, 3, 0, 1, 0);
    func_02082b04(&data_0210f110, 1, 0x3F, 3, 0, 1, 0);
    func_0208a778(arg0 + 0x10, 0, 0, 0);
    func_0208a7c0(arg0 + 0x10, 0, 0, 0xFF, 0xBF);
    func_0208a800(arg0 + 0x10, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_0208a7d8(arg0 + 0x10, 0);
    func_0208a888(arg0 + 0x10, 0x3DCCCCCD, 0x42700000);
    func_020828d4(&data_0210f110, 0, 2);
    func_020828d4(&data_0210f110, 1, 2);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return 1;
}
