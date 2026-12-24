/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200c420();                    /* extern */
s32 func_ov180_02236440();               /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov180_022372a4;
extern M2C_UNK data_ov180_022372b8;

void func_ov180_02236364(void *arg0) {
    s32 temp_r0;
    void *temp_r1;
    void *var_r0;

    M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    temp_r1                     = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
    }
    M2C_FIELD(arg0, void **, 4) = NULL;
    temp_r0                     = func_ov180_02236440(arg0, 6);
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0x79, 0x160, 1, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 4)   = var_r0;
    M2C_FIELD(var_r0, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(var_r0, u8 *, 0x12) & 3));
    func_020088d4(&data_02178a30, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xC) =
        func_02008758(&data_02178a30, 1, 1, &data_ov180_022372a4, &data_ov180_022372b8, 0x20, 0x20, 0);
    func_020086e4(&data_02178a30, 1, 1, 1, 1);
    func_0200c420(M2C_FIELD(arg0, s32 *, 8), 0);
}
