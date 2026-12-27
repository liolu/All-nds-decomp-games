/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020e8aec();    /* extern */
M2C_UNK func_020f7194();    /* extern */
s32 func_02128400();                /* extern */
M2C_UNK func_021373b4();         /* extern */
M2C_UNK func_02137658(); /* extern */
extern M2C_UNK data_022eaff4;
extern M2C_UNK data_022eb00c;
extern M2C_UNK data_022eb024;

void func_020e20e0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02137658(&data_022eb024, 1, M2C_FIELD(arg0, s32 *, 4), 1);
        func_021373b4(&data_022eaff4, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x38));
    }
    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        func_02137658(&data_022eb024, 1, M2C_FIELD(arg0, s32 *, 4), 0);
        func_021373b4(&data_022eb00c, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x38));
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 9)     = 0U;
    M2C_FIELD(arg0, u8 *, 8)     = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_020f7194(arg0, arg1, 1);
    func_020f7194(arg0, arg1, 0);
    func_020e8aec(arg0, arg1, 1);
    if (func_02128400(arg1, 0) == 0) {
        return;
    }
    func_020e8aec(arg0, arg1, 0);
}
