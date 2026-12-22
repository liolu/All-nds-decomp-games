#include "m2c.h"

M2C_UNK func_02005ac0(); /* extern */
s32 func_02005d90();                          /* extern */
M2C_UNK func_02005e5c();                      /* extern */
M2C_UNK func_0200654c();                         /* extern */
extern M2C_UNK data_0213d114;
extern M2C_UNK data_0213d11c;
extern M2C_UNK func_02032d84;

void func_020329d0(void) {
    func_0200654c(M2C_FIELD(&data_0213d114, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_0213d114, void **, 8), s32 *, 0x1384) != 0) &&
        (func_02005d90(M2C_FIELD(&data_0213d114, void **, 8) + 0x1318) == 0)) {
        return;
    }
    func_02005ac0(M2C_FIELD(&data_0213d114, void **, 8) + 0x1318, &func_02032d84, &data_0213d11c,
                  M2C_FIELD(&data_0213d114, void **, 8) + 0x1000, 0x1000, 0x10);
    func_02005e5c(M2C_FIELD(&data_0213d114, void **, 8) + 0x1318);
}
