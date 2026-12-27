/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020e4bec();    /* extern */
s32 func_021222b8();                /* extern */
M2C_UNK func_02130184();         /* extern */
M2C_UNK func_02130428(); /* extern */
extern M2C_UNK data_022bfde0;
extern M2C_UNK data_022bfdf8;
extern M2C_UNK data_022bfe10;

void func_020de204(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02130428(&data_022bfe10, 1, M2C_FIELD(arg0, s32 *, 4), 1);
        func_02130184(&data_022bfde0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x38));
    }
    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        func_02130428(&data_022bfe10, 1, M2C_FIELD(arg0, s32 *, 4), 0);
        func_02130184(&data_022bfdf8, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x38));
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 9)     = 0U;
    M2C_FIELD(arg0, u8 *, 8)     = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_020e4bec(arg0, arg1, 1);
    if (func_021222b8(arg1, 0) == 0) {
        return;
    }
    func_020e4bec(arg0, arg1, 0);
}
