/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213ac6c();          /* extern */
extern s32 data_022bf53c;
extern M2C_UNK data_022bf540;
extern M2C_UNK func_0213bbe4;
extern M2C_UNK func_0213bc5c;

void func_0213c1d4(void *arg0) {
    if (data_022bf53c == 0) {
        func_0213ac6c(&data_022bf540, 0);
        data_022bf53c = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0213bc5c;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_0213bbe4;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
