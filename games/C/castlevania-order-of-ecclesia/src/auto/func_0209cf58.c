#include "m2c.h"

extern M2C_UNK data_02159a30;

void func_0209cf58(void) {
    if (M2C_FIELD(&data_02159a30, void **, 0xF4) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_02159a30, void **, 0xF4), u16 *, 2) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_02159a30, void **, 0xF4), u16 *, 2) & ~0x20);
    }
}
