#include "m2c.h"

M2C_UNK func_020a0b08(); /* extern */
M2C_UNK func_020a3928();                 /* extern */
s32 func_020ad5ec();                        /* extern */
extern u16 data_020ec800;
extern u16 data_020ec804;

void func_ov002_02159f28(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x208) == 7) {
        func_020a0b08(arg0, 0x35, 0, 0, -1, 0, -1);
    }
    func_020a3928(arg0, func_020ad5ec(data_020ec804 - 0x80, data_020ec800 - 0x60));
}
