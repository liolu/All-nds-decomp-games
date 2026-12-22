#include "m2c.h"

M2C_UNK func_02039e04();                            /* extern */
M2C_UNK func_0203b088();                            /* extern */
M2C_UNK func_0203bd0c();                            /* extern */
M2C_UNK func_0203e4e0();                            /* extern */
M2C_UNK func_020449dc();                            /* extern */
M2C_UNK func_0204db34();                      /* extern */
M2C_UNK func_0204db50();                      /* extern */
M2C_UNK func_0204db84(); /* extern */
M2C_UNK func_02058c14();                            /* extern */
M2C_UNK func_0205ad60();                            /* extern */
M2C_UNK func_0205eacc();                            /* extern */
M2C_UNK func_020614b0();                            /* extern */
extern void *data_0213d1f8;

void func_020382d0(void) {
    if (data_0213d1f8 == NULL) {
        return;
    }
    if (M2C_FIELD(data_0213d1f8, s32 *, 0x384) != 0) {
        func_0205eacc();
        M2C_FIELD(data_0213d1f8, s32 *, 0x384) = 0;
    }
    M2C_FIELD(data_0213d1f8, s8 *, 0x38C) = 0;
    if (M2C_FIELD(data_0213d1f8, s32 *, 0x458) != 0) {
        func_020614b0();
        M2C_FIELD(data_0213d1f8, s32 *, 0x458) = 0;
    }
    func_0203bd0c();
    func_02058c14();
    if (M2C_FIELD(data_0213d1f8, s32 *, 0x1C) != 0) {
        func_0204db84(data_0213d1f8 + 0x1C, 0, 0, 0);
        func_0204db84(data_0213d1f8 + 0x1C, 3, 0, 0);
        func_0204db84(data_0213d1f8 + 0x1C, 1, 0, 0);
        func_0204db84(data_0213d1f8 + 0x1C, 2, 0, 0);
        func_0204db50(data_0213d1f8 + 0x1C);
        func_0204db34(data_0213d1f8 + 0x1C);
        M2C_FIELD(data_0213d1f8, s32 *, 0x1C) = 0;
    }
    func_02039e04();
    func_0203b088();
    func_0203e4e0();
    func_020449dc();
    if (M2C_FIELD(data_0213d1f8, s32 *, 0) != 0) {
        func_0205ad60();
        M2C_FIELD(data_0213d1f8, s32 *, 0) = 0;
    }
    data_0213d1f8 = NULL;
}
