/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02010698();              /* extern */
M2C_UNK func_0201f894();           /* extern */
M2C_UNK func_02021ed0();                      /* extern */
M2C_UNK func_020282cc();                      /* extern */
extern M2C_UNK data_0215a360;
extern M2C_UNK data_0215a644;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_027e03ec;

void *func_020213f4(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a644;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201f894(&data_027e03ec, arg0);
    }
    func_02010698(&data_021818e4, M2C_FIELD(arg0, u16 *, 0x54));
    func_02021ed0(arg0);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x64), arg0 + 0x64);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x60), arg0 + 0x60);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a360;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x14)                        = (void *) M2C_FIELD(arg0, void **, 0x14);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, void **, 0x10)                           = NULL;
    }
    func_020282cc(arg0);
    func_02001870(arg0);
    return arg0;
}
