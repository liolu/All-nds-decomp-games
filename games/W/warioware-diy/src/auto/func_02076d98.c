#include "m2c.h"

M2C_UNK func_02053858(); /* extern */
M2C_UNK func_02092cfc(); /* extern */
extern M2C_UNK data_020c726c;
extern s8 data_021cd8c4;
extern M2C_UNK func_02076b54;

void func_02076d98(void *arg0) {
    if (data_021cd8c4 == 0) {
        func_02092cfc(&data_021cd8c4, 0x80, &data_020c726c, M2C_FIELD(arg0, s32 *, 0) + 4);
    }
    func_02053858(&data_021cd8c4, M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8), M2C_FIELD(arg0, s32 *, 0x18),
                  &func_02076b54, arg0);
}
