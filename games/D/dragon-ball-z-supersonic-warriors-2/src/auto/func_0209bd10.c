/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a749c();                            /* extern */
M2C_UNK func_020a74e8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a755c();                            /* extern */
M2C_UNK func_020a7b14(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7e54(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 *data_020d9348;
extern M2C_UNK data_020d9350;

void func_0209bd10(void) {
    *(s32 *) 0x04001010 = 0;
    func_020a755c();
    func_020a74e8(M2C_FIELD(&data_020d9350, s32 *, 0), 0, 0x200);
    func_020a749c();
    func_020a8178(*data_020d9348, 0, 0x20);
    func_020a7b14(M2C_FIELD(&data_020d9350, s32 *, 4), 0, M2C_FIELD(&data_020d9350, s32 *, 0xC));
    func_020a7e54(M2C_FIELD(&data_020d9350, s32 *, 8), 0, 0x800);
}
