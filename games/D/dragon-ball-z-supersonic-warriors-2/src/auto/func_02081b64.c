/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a78a4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7be4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d9000;

void func_02081b64(void) {
    func_020a8178(M2C_FIELD(&data_020d9000, s32 *, 0), 0x60, 0x20);
    func_020a78a4(M2C_FIELD(&data_020d9000, s32 *, 4), 0, M2C_FIELD(&data_020d9000, s32 *, 0xC));
    func_020a7be4(M2C_FIELD(&data_020d9000, s32 *, 8), 0, 0x800);
}
