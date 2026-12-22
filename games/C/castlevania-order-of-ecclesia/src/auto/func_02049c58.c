#include "m2c.h"

M2C_UNK func_020499b4();                      /* extern */
M2C_UNK func_02049ce4();                      /* extern */
M2C_UNK func_0204e854();                            /* extern */
M2C_UNK func_0205124c();                            /* extern */
extern M2C_UNK data_020ffc58;

void func_02049c58(void *arg0) {
    func_0204e854();
    func_02049ce4(arg0);
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x100000) {
        if (M2C_FIELD(arg0, u8 *, 0xD) != 0x10) {
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xD) = 1U;
        M2C_FIELD(arg0, s8 *, 0xE) = 0;
        M2C_FIELD(arg0, s8 *, 0xF) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x02000000) {
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) & ~0x400);
        M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) & ~0x02000000);
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) & 0x200000) {
        return;
    }
    func_020499b4(arg0);
    func_0205124c();
}
