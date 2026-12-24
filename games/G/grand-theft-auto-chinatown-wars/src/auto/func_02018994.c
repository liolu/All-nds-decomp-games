/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213dbb0(); /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021715a0;
extern M2C_UNK data_02173320;
extern M2C_UNK data_02174a80;
extern M2C_UNK func_020189fc;

s32 func_02018994(void) {
    if ((M2C_FIELD(&data_021714a0, s32 *, 0x34) == 4) || (M2C_FIELD(&data_021714a0, s32 *, 0x34) == 6) ||
        (M2C_FIELD(&data_021714a0, s32 *, 0x34) == 5)) {
        return 1;
    }
    func_020187cc(4);
    if (func_0213dbb0(&func_020189fc, &data_02174a80, (u16) M2C_FIELD(&data_021715a0, s32 *, 0xC), &data_02173320,
                      (s32) (u16) M2C_FIELD(&data_021714a0, s32 *, 0x70), 1) != 2) {
        func_020187d8();
        return 0;
    }
    return 1;
}
