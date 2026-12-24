/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020110b4(); /* extern */
void *func_020a110c();                              /* extern */
M2C_UNK func_020d047c();                 /* extern */
M2C_UNK func_020d0c48();                            /* extern */
s16 func_020d1cac();                  /* extern */
M2C_UNK func_020d25c8();             /* extern */
M2C_UNK func_020db1f8();          /* extern */
s32 func_020db394();                             /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ece40;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020d2714(void *arg0, s32 arg1) {
    s32 temp_r6;
    void *temp_r0;

    func_020d0c48();
    temp_r6 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4)));
    if (func_020db394(temp_r6 + 0x298) > 0) {
        func_020db1f8(temp_r6 + 0x298, 0, 0, 1);
        M2C_FIELD(arg0, s16 *, 0x6C) = func_020d1cac(&data_021ece40, 5);
        func_020d047c(arg0, 1);
        if (arg1 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
            func_020110b4(&data_021818e4, 0x256, 0x7F, 3, 2, 0, 0);
            temp_r0                         = func_020a110c();
            M2C_FIELD(temp_r0, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x10) + 1);
        }
        func_020d25c8(arg0, M2C_FIELD(arg0, u8 *, 0x76), arg1);
        return 1;
    }
    return 0;
}
