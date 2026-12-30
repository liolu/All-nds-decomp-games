#include "m2c.h"

u16 func_0208a12c(); /* extern */
M2C_UNK func_0208a258();      /* extern */
M2C_UNK func_0208a3ac();          /* extern */
extern M2C_UNK data_020f93d0;
extern M2C_UNK data_02102044;

void func_0207a7a0(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x5B4);
    if (temp_r1 != 0xFFFF) {
        func_0208a258(&data_02102044, 1, (u8) temp_r1);
    }
    func_0208a3ac(&data_02102044, 1);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x5B4) = func_0208a12c(&data_02102044, 1, 0x66, 0xEB, &data_020f93d0,
                                                  M2C_FIELD(arg0, s16 *, 0x18) + 1, M2C_FIELD(arg0, s16 *, 0x608) + 3);
}
