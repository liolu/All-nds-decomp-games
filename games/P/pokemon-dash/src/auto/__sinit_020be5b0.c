/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020b515c(s32 *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 data_020d5208;
extern s32 data_020d5284;
extern M2C_UNK data_020d52c0;
extern M2C_UNK data_020d52cc;
extern M2C_UNK func_02036278;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020be5b0(void) {
    data_020d5284 = 0;
    func_020b515c(&data_020d5284, &func_02036278, &data_020d52c0);
    data_020d5208 = 0;
    func_020b515c(&data_020d5208, &func_02036278, &data_020d52cc);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_020be5b0_ctor)(void) = __sinit_020be5b0;
