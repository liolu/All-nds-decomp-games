/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020a9be8();                            /* extern */
s32 func_020b4584();                  /* extern */
M2C_UNK func_020b45dc();                    /* extern */
M2C_UNK func_020d12a4();                /* extern */
M2C_UNK func_020d15a4();                /* extern */
M2C_UNK func_020d2b98();  /* extern */
s32 func_020d2f68(); /* extern */
s32 func_020d31f8();                                /* extern */
extern M2C_UNK data_02115848;
extern M2C_UNK data_02139d3c;

void func_020a9c38(void *arg0) {
    s32 temp_r0;

    func_020a9be8();
    func_020b45dc(arg0 + 0x1C, M2C_FIELD(&data_02139d3c, s32 *, 0x18));
    temp_r0 = func_020b4584(arg0 + 0x1C, &data_02115848);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = func_020d2f68(func_020d31f8(), temp_r0, 0, -1, 0);
        func_020d12a4(M2C_FIELD(arg0, s32 *, 0x10), 1);
        func_020d15a4(M2C_FIELD(arg0, s32 *, 0x10), 3);
        func_020d2b98(func_020d31f8(), temp_r0, 0, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 1);
}
