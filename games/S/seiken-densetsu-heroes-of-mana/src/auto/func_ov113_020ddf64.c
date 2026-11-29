#include "m2c.h"

M2C_UNK func_ov113_020ddd8c();                      /* extern */
M2C_UNK func_ov113_020ddda8();                      /* extern */
extern M2C_UNK data_ov113_020df944;

void func_ov113_020ddf64(void) {
    u32 temp_r0;

    temp_r0 = (u32) M2C_FIELD(&data_ov113_020df944, u32 *, 0x410) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov113_020ddd8c();
            return;
        case 2:
            func_ov113_020ddda8();
            return;
    }
}
