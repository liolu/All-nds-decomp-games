#include "m2c.h"

M2C_UNK func_ov008_020d2030();          /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020d091c(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s8 *, 0x5E) = 1;
    func_ov008_020d2030(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x48), 0x7D);
    M2C_FIELD(arg0, s8 *, 0x31) = 0;
}
