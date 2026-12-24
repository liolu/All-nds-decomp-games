/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02066224();                            /* extern */
M2C_UNK func_0206ea8c();                            /* extern */
M2C_UNK func_0206f558();                            /* extern */
M2C_UNK func_0206f59c();                            /* extern */
M2C_UNK func_0206ff50();                            /* extern */
M2C_UNK func_0206ffb0();                            /* extern */
M2C_UNK func_020a749c();                            /* extern */
M2C_UNK func_020a74e8(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a755c();                            /* extern */
M2C_UNK func_020a7974(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7b14(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7cb4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7e54(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a8178(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_020d6694;
extern M2C_UNK data_020d66a0;
extern M2C_UNK data_020d66c0;
extern M2C_UNK data_020d66d4;

s32 func_02070100(void) {
    func_0206ffb0();
    func_0206ea8c();
    func_0206ff50();
    func_0206f59c();
    func_02066224();
    func_0206f558();
    func_020a8178(M2C_FIELD(&data_020d66a0, s32 *, 0), 0, 0x20);
    func_020a7b14(M2C_FIELD(&data_020d66a0, s32 *, 4), 0, M2C_FIELD(&data_020d66a0, s32 *, 0xC));
    func_020a7e54(M2C_FIELD(&data_020d66a0, s32 *, 8), 0, 0x800);
    func_020a755c();
    func_020a74e8(M2C_FIELD(&data_020d66d4, s32 *, 4), 0x2000, 0x200);
    func_020a749c();
    func_020a8178(M2C_FIELD(&data_020d66c0, s32 *, 0), 0x40, 0x20);
    func_020a7974(M2C_FIELD(&data_020d66c0, s32 *, 4), 0, data_020d6694);
    func_020a7cb4(M2C_FIELD(&data_020d66c0, s32 *, 8), 0, 0x800);
    return 1;
}
