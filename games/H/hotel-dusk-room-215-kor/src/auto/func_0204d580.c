#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_02039294();                         /* extern */
M2C_UNK func_0205b3e4(); /* extern */
M2C_UNK func_0205d2c0();                      /* extern */
M2C_UNK func_0205d410();                      /* extern */
M2C_UNK func_02088560();                      /* extern */
M2C_UNK func_02092478();                      /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fe3f8;

void func_0204d580(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r0 == 0) {
        func_02092478(arg0 + 0x8A4);
        func_0205b3e4(&data_020fe3f8, 0, 0);
        func_02088560(arg0 + 0x1BC);
        func_0205d410(arg0 + 0x5A0);
    } else if (temp_r0 == 1) {
        func_02039294(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    func_02005f20(&data_020fddd4, 0);
    M2C_FIELD(arg0, s32 *, 0x44C) = arg1;
    func_0205d2c0(arg0 + 0x5A0);
    M2C_FIELD(arg0, s16 *, 0x162) = 2;
}
