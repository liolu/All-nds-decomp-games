#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02040d78();                            /* extern */
extern M2C_UNK data_020a847c;

void func_0202cacc(void) {
    if (M2C_FIELD(&data_020a847c, void **, 0xC) != NULL) {
        return;
    }
    M2C_FIELD(&data_020a847c, void **, 0xC) = func_02001138(0x484, 8);
    func_02040d78();
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x10)  = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x468) = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s8 *, 0x480)  = 0;
}
