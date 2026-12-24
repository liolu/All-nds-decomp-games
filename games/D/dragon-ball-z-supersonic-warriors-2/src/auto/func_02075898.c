/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02075814();                            /* extern */
M2C_UNK func_020a7b14(s32, M2C_UNK, u16);           /* extern */
M2C_UNK func_020a7e54(s32, M2C_UNK, u16);           /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020d6930;

void func_02075898(void) {
    func_020a8178(M2C_FIELD(&data_020d6930, s32 *, 0), 0, 0x20);
    func_020a7b14(M2C_FIELD(&data_020d6930, s32 *, 4), 0, M2C_FIELD(&data_020d6930, u16 *, 0x14));
    func_020a7e54(M2C_FIELD(&data_020d6930, s32 *, 8), 0, M2C_FIELD(&data_020d6930, u16 *, 0x16));
    func_02075814();
}
