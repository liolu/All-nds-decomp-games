#include "m2c.h"

M2C_UNK func_020011dc();                            /* extern */
s32 func_0204b698(); /* extern */
extern M2C_UNK data_02067a20;
extern M2C_UNK data_02068e00;
extern M2C_UNK data_02068e80;
extern M2C_UNK func_02001fd0;

s32 func_02001f64(void) {
    if (func_0204b698(&func_02001fd0, &data_02068e80, (u16) M2C_FIELD(&data_02067a20, s32 *, 0x30), &data_02068e00,
                      (s32) (u16) M2C_FIELD(&data_02067a20, s32 *, 0x20), 1) == 2) {
        return 1;
    }
    func_020011dc();
    return 0;
}
