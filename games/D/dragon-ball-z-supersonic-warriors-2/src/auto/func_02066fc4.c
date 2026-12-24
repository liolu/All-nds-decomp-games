/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a78a4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7974(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7a44(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020a7be4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7cb4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a7d84(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_020d62b0;
extern s32 data_020d62b4;
extern s32 data_020d62b8;
extern s32 data_020d62c0;
extern M2C_UNK data_020d6400;

void func_02066fc4(void) {
    func_020a7d84(M2C_FIELD(&data_020d6400, s32 *, 0x5C), 0, 0x800);
    func_020a7a44(M2C_FIELD(&data_020d6400, s32 *, 0x58), 0, 0x4650);
    func_020a7cb4(M2C_FIELD(&data_020d6400, s32 *, 0x90), 0, 0x800);
    func_020a7974(M2C_FIELD(&data_020d6400, s32 *, 0x8C), 0, data_020d62c0 + 0x20 + data_020d62b4);
    func_020a7be4(data_020d62b8, 0, 0x800);
    func_020a78a4(data_020d62b0, 0, 0xB900);
}
