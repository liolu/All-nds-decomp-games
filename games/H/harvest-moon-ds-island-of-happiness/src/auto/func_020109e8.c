#include "m2c.h"

M2C_UNK func_02010bec();                            /* extern */
M2C_UNK func_02010da8();                            /* extern */
M2C_UNK func_02011a34();                            /* extern */
M2C_UNK func_0201d590();                            /* extern */
M2C_UNK func_0202340c();                   /* extern */
M2C_UNK func_02023424();                   /* extern */
extern M2C_UNK data_020e51c0;
extern M2C_UNK data_020e51d0;
extern M2C_UNK data_020e51dc;
extern M2C_UNK func_02010aac;
extern M2C_UNK func_02010ae4;

void func_020109e8(void) {
    if (M2C_FIELD(&data_020e51c0, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_020e51c0, s32 *, 0xC) = 1;
    func_0201d590();
    M2C_FIELD(&data_020e51c0, M2C_UNK **, 0x10) = &func_02010aac;
    M2C_FIELD(&data_020e51c0, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_020e51c0, M2C_UNK **, 0x1C) = &func_02010ae4;
    M2C_FIELD(&data_020e51c0, s32 *, 0x20)      = 0;
    func_0202340c(&data_020e51d0);
    func_02023424(&data_020e51dc);
    func_02010bec();
    func_02011a34();
    func_02010da8();
    M2C_FIELD(&data_020e51c0, s8 *, 0)  = -1;
    M2C_FIELD(&data_020e51c0, s32 *, 4) = 1;
}
