/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187d8();                            /* extern */
s32 func_0213dbb0(); /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021715a0;
extern M2C_UNK data_02173320;
extern M2C_UNK data_02174a80;
extern M2C_UNK func_02018f44;

s32 func_02018ef8(void) {
    if (func_0213dbb0(&func_02018f44, &data_02174a80, (u16) M2C_FIELD(&data_021715a0, s32 *, 0xC), &data_02173320,
                      (s32) (u16) M2C_FIELD(&data_021714a0, s32 *, 0x70), 1) != 2) {
        func_020187d8();
        return 0;
    }
    return 1;
}
