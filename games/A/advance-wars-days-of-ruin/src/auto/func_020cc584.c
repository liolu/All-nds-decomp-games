#include "m2c.h"

u32 func_0207d0b8();                                /* extern */
u32 func_0207d0d4();                                /* extern */
M2C_UNK func_02082770();                            /* extern */
M2C_UNK func_020c0a88();                            /* extern */
M2C_UNK func_020cbdbc();                            /* extern */
extern void **data_027e0058;

void func_020cc584(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    if (M2C_FIELD(arg0, s16 *, 0x3A) != 0) {
        temp_r4 = *data_027e0058 + 0x5120;
        M2C_FIELD(*data_027e0058, s16 *, 0x52C2) =
            (s16) ((func_0207d0b8() >> 1) + ((s16) M2C_FIELD(temp_r4, s16 *, 0x28) >> 4));
        temp_r4_2 = *data_027e0058 + 0x5120;
        M2C_FIELD(*data_027e0058, s16 *, 0x52C4) =
            (s16) ((func_0207d0d4() >> 1) + ((s16) M2C_FIELD(temp_r4_2, s16 *, 0x2A) >> 4));
        func_020cbdbc();
    }
    func_02082770();
    func_020c0a88();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B4) = 0;
}
