/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000efc();                            /* extern */
M2C_UNK func_020018d0();                    /* extern */
s32 func_02001fc0();                                /* extern */
M2C_UNK func_0200225c();                            /* extern */
M2C_UNK func_02002738();                          /* extern */
M2C_UNK func_0200277c();                          /* extern */
M2C_UNK func_0208a5f0();         /* extern */
extern M2C_UNK data_020afae0;
extern M2C_UNK data_020afb60;
extern M2C_UNK data_020afb98;
extern M2C_UNK data_020afbc0;

void func_02000f8c(void) {
    if (func_02001fc0() == 0) {
        func_0208a5f0(&data_020afb98, 0, 0x34);
        func_02000efc();
        M2C_FIELD(&data_020afbc0, u8 *, 8) = 0x20U;
        M2C_FIELD(&data_020afbc0, u8 *, 9) = 0x40U;
    }
    func_02002738(M2C_FIELD(&data_020afbc0, u8 *, 8));
    func_0200277c(M2C_FIELD(&data_020afbc0, u8 *, 9));
    func_020018d0(1, 1);
    func_020018d0(1, 2);
    if (((u32) (M2C_FIELD(&data_020afb60, s32 *, 0x40) << 0x16) >> 0x1E) != 0) {
        func_020018d0(1, 3);
    }
    M2C_FIELD(&data_020afae0, s32 *, 8) = 0;
    func_0200225c();
}
