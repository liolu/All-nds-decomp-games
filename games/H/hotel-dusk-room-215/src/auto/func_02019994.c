#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_02019ecc();                      /* extern */
M2C_UNK func_02019f54();                      /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;

s32 func_02019994(void *arg0) {
    M2C_FIELD(arg0, s16 *, 8) = 0;
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    func_02005f48(&data_020fd994, 0);
    func_02019ecc(arg0);
    func_02019f54(arg0);
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x93;
    return 1;
}
