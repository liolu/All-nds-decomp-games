/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a866c(); /* extern */
M2C_UNK func_020b5a88();                   /* extern */
M2C_UNK func_020b5ab8();            /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b5b00();           /* extern */
M2C_UNK func_ov040_02220de0();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov040_022211bc(void *arg0) {
    M2C_UNK sp14;
    M2C_UNK sp10;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_ov040_02220de0(arg0);
        return;
    }
    if (func_020b5ac8(arg0 + 0x1C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x3D) == 0) {
            func_020a866c(&sp14, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24),
                          M2C_FIELD(arg0, s32 *, 0x28), 2, 0, 0);
            func_020b5b00(arg0 + 0x1C, &sp14);
            func_020b5a88(&sp14);
        } else {
            func_020a866c(&sp10, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24),
                          M2C_FIELD(arg0, s32 *, 0x28), 0, 0, 0);
            func_020b5b00(arg0 + 0x1C, &sp10);
            func_020b5a88(&sp10);
        }
    }
    func_020b5ab8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
}
