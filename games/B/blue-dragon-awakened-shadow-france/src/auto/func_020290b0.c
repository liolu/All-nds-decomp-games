#include "m2c.h"

M2C_UNK func_0200166c(); /* extern */
M2C_UNK func_020016f8();        /* extern */
M2C_UNK func_02001a84(); /* extern */
extern M2C_UNK data_021059d4;
extern M2C_UNK data_02105a20;
extern M2C_UNK data_02105a90;
extern M2C_UNK data_02105b04;
extern M2C_UNK data_02105b34;

void func_020290b0(void) {
    func_02001a84(&data_02105a90, &data_02105a20, &data_02105b04);
    func_0200166c(&data_02105b04, &data_02105b04, M2C_FIELD(&data_021059d4, s32 *, 0xEC),
                  M2C_FIELD(&data_021059d4, s32 *, 0xF0), M2C_FIELD(&data_021059d4, s32 *, 0xF4));
    func_020016f8(&data_02105b04, &data_02105b34);
}
