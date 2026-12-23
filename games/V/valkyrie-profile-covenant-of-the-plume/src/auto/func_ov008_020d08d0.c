#include "m2c.h"

M2C_UNK func_ov008_020d1fac(); /* extern */
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov008_020d3b28;

void func_ov008_020d08d0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x32) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s8 *, 0x5E) = 0;
    func_ov008_020d1fac(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x48), 0x7D, &data_ov008_020d3b28);
    M2C_FIELD(arg0, s8 *, 0x31) = 1;
}
