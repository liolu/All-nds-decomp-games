#include "m2c.h"

M2C_UNK func_020bd614();                      /* extern */
extern M2C_UNK data_021089c8;

void func_0209e2bc(void) {
    if (M2C_FIELD(M2C_FIELD(&data_021089c8, void **, 0x284), s32 *, 0) != 0) {
        func_020bd614();
    }
    if (M2C_FIELD(M2C_FIELD(&data_021089c8, void **, 0x284), s32 *, 4) != 0) {
        func_020bd614();
    }
    if (M2C_FIELD(M2C_FIELD(&data_021089c8, void **, 0x284), s32 *, 8) != 0) {
        func_020bd614();
    }
    func_020bd614(M2C_FIELD(&data_021089c8, void **, 0x284));
    M2C_FIELD(&data_021089c8, void **, 0x284) = NULL;
}
