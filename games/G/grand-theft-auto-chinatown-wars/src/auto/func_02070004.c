/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_0201f894();           /* extern */
M2C_UNK func_020282cc();                      /* extern */
M2C_UNK func_020700e4();                            /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK data_0215e2a8;
extern M2C_UNK data_027e03ec;
extern M2C_UNK func_02025f9c;

void *func_02070004(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e2a8;
    func_020700e4(arg0);
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201f894(&data_027e03ec, arg0);
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xBC), arg0 + 0xBC);
    func_02148bac(arg0 + 0x8C, 0xC, 4, &func_02025f9c);
    func_020282cc(arg0);
    func_02001870(arg0);
    return arg0;
}
