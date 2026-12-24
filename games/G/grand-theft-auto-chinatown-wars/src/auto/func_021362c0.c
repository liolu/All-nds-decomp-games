/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02134c48();              /* extern */
M2C_UNK func_02134d50();                         /* extern */
M2C_UNK func_021362ac();                         /* extern */
extern M2C_UNK data_021f97f4;
extern M2C_UNK func_02136318;

void func_021362c0(void) {
    if (M2C_FIELD(&data_021f97f4, u16 *, 0) == 0) {
        M2C_FIELD(&data_021f97f4, u16 *, 0) = 1U;
        func_021362ac(0);
        M2C_FIELD(&data_021f97f4, s32 *, 8)   = 0;
        M2C_FIELD(&data_021f97f4, s32 *, 0xC) = 0;
        *(s16 *) 0x04000102                   = 0;
        *(s16 *) 0x04000100                   = 0;
        *(s16 *) 0x04000102                   = 0xC1;
        func_02134c48(8, &func_02136318);
        func_02134d50(8);
        M2C_FIELD(&data_021f97f4, s32 *, 4) = 0;
    }
}
