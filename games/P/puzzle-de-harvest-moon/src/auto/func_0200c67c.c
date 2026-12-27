#include "m2c.h"

M2C_UNK func_02000fb4();                /* extern */
s32 func_0200235c();                                /* extern */
s32 func_02002ba4();                                /* extern */
M2C_UNK func_0200bb80();              /* extern */
s32 func_0200c280();                          /* extern */
extern M2C_UNK data_020612a0;
extern M2C_UNK data_020612b0;
extern M2C_UNK data_020612c4;
extern M2C_UNK data_020612cc;
extern M2C_UNK data_020612dc;
extern M2C_UNK data_020612ec;
extern M2C_UNK data_0206a670;

s32 func_0200c67c(void *arg0) {
    s32 var_r4;

    func_0200bb80(&data_020612a0, M2C_FIELD(&data_0206a670, u16 *, 6));
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        if (func_0200c280(arg0) != 0) {
            func_0200bb80(&data_020612b0, M2C_FIELD(&data_0206a670, u16 *, 6));
            return 0;
        }
        func_0200bb80(&data_020612c4);
        if (func_0200235c() == 0xA) {
            func_0200bb80(&data_020612cc);
            return 1;
        }
        if (func_02002ba4() != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            func_0200bb80(&data_020612dc);
            func_02000fb4(M2C_FIELD(arg0, s32 *, 0xE3C), 8);
            func_02000fb4(M2C_FIELD(arg0, s32 *, 0xE40), 8);
            M2C_FIELD(arg0, s32 *, 0xE3C) = 0;
            M2C_FIELD(arg0, s32 *, 0xE40) = 0;
            M2C_FIELD(arg0, u8 *, 4)      = 0U;
        }
        return var_r4;
    }
    func_0200bb80(&data_020612ec);
    return 1;
}
