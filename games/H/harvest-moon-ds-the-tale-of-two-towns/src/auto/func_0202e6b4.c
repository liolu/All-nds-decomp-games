/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202ab14();                            /* extern */
M2C_UNK func_0202d264();                   /* extern */
M2C_UNK func_0202d284();                   /* extern */
M2C_UNK func_0202e9b8();                            /* extern */
M2C_UNK func_0202ec78();                            /* extern */
M2C_UNK func_0202f8dc();                            /* extern */
extern M2C_UNK data_02061f7c;
extern M2C_UNK data_02061f8c;
extern M2C_UNK data_02061f9c;
extern M2C_UNK func_0202e880;
extern M2C_UNK func_0202e8b8;

void func_0202e6b4(void) {
    if (M2C_FIELD(&data_02061f7c, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_02061f7c, s32 *, 0xC) = 1;
    func_0202ab14();
    M2C_FIELD(&data_02061f7c, M2C_UNK **, 0x10) = &func_0202e880;
    M2C_FIELD(&data_02061f7c, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_02061f7c, M2C_UNK **, 0x20) = &func_0202e8b8;
    M2C_FIELD(&data_02061f7c, s32 *, 0x24)      = 0;
    func_0202d264(&data_02061f8c);
    func_0202d284(&data_02061f9c);
    func_0202e9b8();
    func_0202f8dc();
    func_0202ec78();
    M2C_FIELD(&data_02061f7c, s8 *, 0)  = -1;
    M2C_FIELD(&data_02061f7c, s32 *, 4) = 1;
}
