#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
M2C_UNK func_020c4120();     /* extern */
extern M2C_UNK data_0215a144;
extern M2C_UNK data_0215a150;
extern M2C_UNK data_0215cc6b;
extern M2C_UNK data_02166140;
extern M2C_UNK data_0226a6f4;

void func_0205bbfc(void) {
    if (M2C_FIELD(&data_0226a6f4, s32 *, 4) == 0) {
        return;
    }
    func_020c4120(M2C_FIELD(&data_0226a6f4, s32 *, 4), &data_0215a150, 0xC);
    func_020c4120(M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0xC, &data_0215a144, 0xC);
    func_020c4120(M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0xAC, &data_02166140, 0x200);
    func_020c4120(M2C_FIELD(&data_0226a6f4, s32 *, 4) + 0x2AC, &data_0215cc6b, 1);
    func_0200a82c(M2C_FIELD(&data_0226a6f4, s32 *, 4));
}
