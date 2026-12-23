#include "m2c.h"

M2C_UNK func_0201f960(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov002_020f45b0;
extern M2C_UNK func_ov002_020dcdd8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_020f28f4(void) {
    func_0201f960(&data_ov002_020f45b0, 5, 0x10, &func_ov002_020dcdd8, 0);
}

#pragma define_section CTOR ".ctor" \
                            ".ctor"

__declspec(CTOR) void (*__sinit_ov002_020f28f4_ctor)(void) = __sinit_ov002_020f28f4;
