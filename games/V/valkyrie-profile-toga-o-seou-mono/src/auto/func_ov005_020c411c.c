#include "m2c.h"

M2C_UNK func_02066e4c();                /* extern */
extern M2C_UNK data_020bcc00;

void func_ov005_020c411c(void *arg0) {
    func_02066e4c(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), M2C_FIELD(arg0, u8 *, 0xCC),
                  M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x10));
}
