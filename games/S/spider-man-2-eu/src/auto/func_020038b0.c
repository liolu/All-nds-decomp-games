/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000a6c();                    /* extern */
M2C_UNK func_02000a74();                    /* extern */
M2C_UNK func_020028dc(); /* extern */
extern M2C_UNK data_02067e00;

void func_020038b0(void *arg0) {
    func_020028dc(arg0, 8, 0, 0);
    func_02000a74(M2C_FIELD(arg0, s32 *, 0x2F0) + 0x1C, M2C_FIELD(&data_02067e00, s32 *, 0xA0));
    func_02000a6c(M2C_FIELD(arg0, s32 *, 0x2F0) + 0x1C, M2C_FIELD(&data_02067e00, s32 *, 0xA4));
    M2C_FIELD(arg0, s32 *, 0x370) = 0x12;
}
