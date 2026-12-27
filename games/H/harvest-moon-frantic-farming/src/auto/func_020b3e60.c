#include "m2c.h"

M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_0207ce98();  /* extern */
M2C_UNK func_020b3244();             /* extern */
M2C_UNK func_020c1ea4(); /* extern */
extern M2C_UNK data_020ef70c;

void func_020b3e60(void *arg0, s32 arg1) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg0, s32 *, 0x98);
    func_020c1ea4(M2C_FIELD(arg0, s32 *, 0x8C), 0, 0, 0x100, 0xC0, 0);
    temp_r4 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x94) * 4)), s32 *, 0xB0);
    func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 0, temp_r4, 0);
    func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 2, temp_r4, 0);
    func_020b3244(arg0, temp_r4, M2C_FIELD(arg0, u8 *, 0x90));
    if (arg1 == 0) {
        return;
    }
    func_02009d44(&data_020ef70c, 0x21, 0, 0x40);
}
