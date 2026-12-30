#include "m2c.h"

M2C_UNK func_0208a12c(); /* extern */
M2C_UNK func_0208a1b4();  /* extern */
M2C_UNK func_0208ab74();      /* extern */
extern M2C_UNK data_02102044;

s32 func_020a4e30(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (M2C_FIELD(arg0, u8 *, 0x2A) & 2) {
        func_0208ab74(&data_02102044, temp_r1, 0);
    } else {
        func_0208ab74(&data_02102044, temp_r1, 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2A) & 1) {
        func_0208a1b4(&data_02102044, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), arg0 + 0xA);
    } else {
        func_0208a12c(&data_02102044, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 8),
                      arg0 + 0xA);
    }
    return 0;
}
