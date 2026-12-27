#include "m2c.h"

M2C_UNK func_020cc0e0(void *, s32);                 /* extern */
M2C_UNK func_02136bf0();                            /* extern */
M2C_UNK func_02140e94(M2C_UNK);                     /* extern */
extern M2C_UNK data_02197b14;
extern M2C_UNK data_02197bf0;

void *func_02132d5c(void *arg0) {
    func_02136bf0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02197bf0;
    M2C_FIELD(arg0, s32 *, 0x354)  = 0;
    M2C_FIELD(arg0, s32 *, 0x358)  = -1;
    M2C_FIELD(arg0, s32 *, 0x35C)  = 0;
    func_020cc0e0(arg0 + 0x360, M2C_FIELD(&data_02197b14, s32 *, 0x44));
    func_02140e94(0x10);
    return arg0;
}
