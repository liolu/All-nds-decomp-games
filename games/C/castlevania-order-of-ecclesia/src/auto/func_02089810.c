#include "m2c.h"

M2C_UNK func_02030684();                            /* extern */
M2C_UNK func_020306a4();                 /* extern */

void func_02089810(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    func_02030684();
    func_020306a4(arg0, M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x74) & 8) {
        M2C_FIELD(arg0, s32 *, 0x54) = 0x1000;
        M2C_FIELD(arg0, s32 *, 0x58) = 0x1000;
    }
}
