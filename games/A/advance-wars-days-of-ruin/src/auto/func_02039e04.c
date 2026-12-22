#include "m2c.h"

M2C_UNK func_02032a84();                            /* extern */
M2C_UNK func_02032b10();                            /* extern */
M2C_UNK func_020376d8();       /* extern */
extern M2C_UNK data_0213d380;

void func_02039e04(void) {
    if (M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 0x24) != 0) {
        func_02032a84();
        func_02032b10();
        func_020376d8(0, M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 0x24), 0);
        M2C_FIELD(M2C_FIELD(&data_0213d380, void **, 4), s32 *, 0x24) = 0;
    }
    M2C_FIELD(&data_0213d380, void **, 4) = NULL;
}
