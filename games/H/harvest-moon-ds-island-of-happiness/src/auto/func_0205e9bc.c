#include "m2c.h"

M2C_UNK func_0205fbc8(); /* extern */
M2C_UNK func_02060804();    /* extern */
s32 func_02074994();                             /* extern */
M2C_UNK func_0207f634();                 /* extern */
M2C_UNK func_02085660();                      /* extern */
M2C_UNK func_020856ec();                      /* extern */
M2C_UNK func_020a51dc();             /* extern */
extern void *data_0216b7f4;

void func_0205e9bc(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    void *temp_r0_2;

    temp_r5 = M2C_FIELD(M2C_FIELD(data_0216b7f4, void **, 0x154), s32 *, 0x7A4);
    if (temp_r5 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 9)) {
        goto block_9;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u8 *, 0x3F) == 0) && (func_02074994(temp_r5 + 0x3B0) < 0)) {
        return;
    }
block_9:
    func_020856ec(arg0);
    func_0205fbc8(arg0 + 0x5C, 0, M2C_FIELD(arg0, s32 *, 0x44), 0x7FFFFFFF, 1);
    func_02060804(arg0 + 0x9C, 2, 0);
    func_02085660(arg0);
    func_0207f634(temp_r5, arg0);
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x54);
    if (temp_r0_2 == NULL) {
        return;
    }
    func_020a51dc(temp_r0_2, 9);
}
