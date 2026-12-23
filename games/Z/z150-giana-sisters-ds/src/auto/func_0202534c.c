/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201dd28(); /* extern */
M2C_UNK func_0201dd5c();        /* extern */
M2C_UNK func_0201e0d0(); /* extern */
extern M2C_UNK data_02066d48;
extern M2C_UNK data_02066d7c;
extern M2C_UNK data_02066db8;
extern M2C_UNK data_02066e2c;
extern M2C_UNK data_02066e5c;

void func_0202534c(void) {
    func_0201e0d0(&data_02066db8, &data_02066d48, &data_02066e2c);
    func_0201dd28(&data_02066e2c, &data_02066e2c, M2C_FIELD(&data_02066d7c, s32 *, 0x6C),
                  M2C_FIELD(&data_02066d7c, s32 *, 0x70), M2C_FIELD(&data_02066d7c, s32 *, 0x74));
    func_0201dd5c(&data_02066e2c, &data_02066e5c);
}
