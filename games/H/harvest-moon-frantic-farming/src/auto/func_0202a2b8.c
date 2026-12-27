#include "m2c.h"

M2C_UNK func_0202ab44();       /* extern */
extern M2C_UNK data_02100fa4;

void func_0202a2b8(s32 arg0) {
    M2C_FIELD(&data_02100fa4, s32 *, 4) = arg0;
    func_0202ab44(arg0, 0, 0x21C);
}
