#include "m2c.h"

M2C_UNK func_ov008_020c7234();                      /* extern */
M2C_UNK func_ov008_020d20d0();                   /* extern */
extern M2C_UNK data_020bcc00;

void func_ov008_020ce5d8(void) {
    func_ov008_020c7234();
    func_ov008_020d20d0(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x48));
}
