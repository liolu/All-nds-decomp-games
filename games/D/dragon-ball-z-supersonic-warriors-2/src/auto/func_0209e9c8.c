/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a749c();                            /* extern */
M2C_UNK func_020a74e8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a755c();                            /* extern */
M2C_UNK func_020a7b14(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7e54(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d942c;

void func_0209e9c8(void) {
    func_020a755c();
    func_020a74e8(M2C_FIELD(&data_020d942c, s32 *, 0), 0, 0x200);
    func_020a749c();
    func_020a7b14(M2C_FIELD(&data_020d942c, s32 *, 4), 0, M2C_FIELD(&data_020d942c, s32 *, 0xC));
    func_020a7e54(M2C_FIELD(&data_020d942c, s32 *, 8), 0, 0x800);
}
