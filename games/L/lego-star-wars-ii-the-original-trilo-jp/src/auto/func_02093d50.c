/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_0206198c();                      /* extern */
M2C_UNK func_02066ae4();                     /* extern */
M2C_UNK func_02066b60();                     /* extern */
extern M2C_UNK data_02109840;

s32 func_02093d50(void *arg0) {
    func_02066b60(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_02109840, void **, 0x6C), void **, 0x38C), s32 *, 4) + 0x28,
                  M2C_FIELD(arg0, u8 *, 6));
    func_02066ae4(M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_02109840, void **, 0x6C), void **, 0x38C), s32 *, 4) + 0x28,
                  M2C_FIELD(arg0, u8 *, 7));
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        if (arg0 != NULL) {
            func_0206198c(arg0);
            func_0205da90(arg0);
        }
        return 1;
    }
    return 0;
}
