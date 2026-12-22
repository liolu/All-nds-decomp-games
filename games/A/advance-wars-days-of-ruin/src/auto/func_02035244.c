#include "m2c.h"

M2C_UNK func_02005d60();                      /* extern */
M2C_UNK func_02032a84();                            /* extern */
M2C_UNK func_02033f3c();                            /* extern */
extern M2C_UNK data_0213d138;

void func_02035244(void) {
    if (M2C_FIELD(&data_0213d138, void **, 0) == NULL) {
        return;
    }
    if (M2C_FIELD(&data_0213d138, s32 *, 0x14) != 0) {
        func_02033f3c();
    }
    func_02032a84();
    if (M2C_FIELD(M2C_FIELD(&data_0213d138, void **, 0), s32 *, 0x1188) != 0) {
        func_02005d60(M2C_FIELD(&data_0213d138, void **, 0) + 0x111C);
    }
    M2C_FIELD(M2C_FIELD(&data_0213d138, void **, 0), s32 *, 0x1004) = -7;
}
