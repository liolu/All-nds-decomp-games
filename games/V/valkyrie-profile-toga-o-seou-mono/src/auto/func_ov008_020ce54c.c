#include "m2c.h"

M2C_UNK func_ov008_020c7210();                      /* extern */
M2C_UNK func_ov008_020d2014();                   /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020ce54c(void) {
    func_ov008_020c7210();
    func_ov008_020d2014(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x48));
}
