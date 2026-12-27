/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020a5adc();                   /* extern */
void *func_ov001_021315a4();                        /* extern */
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_02171620;

void func_ov001_020a3e08(void) {
    if ((data_0205a7b8 == 0) && (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) != 2)) {
        return;
    }
    func_ov001_020a5adc(M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x79C));
}
