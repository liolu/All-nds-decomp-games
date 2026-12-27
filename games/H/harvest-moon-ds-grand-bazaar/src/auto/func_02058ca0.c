#include "m2c.h"

void *func_0200a7e4();                           /* extern */
M2C_UNK func_0200a82c();                      /* extern */
M2C_UNK func_0200a858();                   /* extern */
M2C_UNK func_0200a87c();                 /* extern */
M2C_UNK func_0200a8ac();                            /* extern */
void *func_0202c06c();                              /* extern */
M2C_UNK func_02057e24();                            /* extern */
s32 func_0205932c();                         /* extern */
extern M2C_UNK data_0214a350;
extern void *data_02266630;

s32 func_02058ca0(void) {
    s32 temp_r4;

    data_02266630                        = func_0200a7e4(0xD8);
    M2C_FIELD(data_02266630, s8 *, 0)    = (s8) M2C_FIELD(func_0202c06c(), u16 *, 0xA);
    M2C_FIELD(data_02266630, s8 *, 1)    = (s8) M2C_FIELD(func_0202c06c(), s8 *, 4);
    M2C_FIELD(data_02266630, s8 *, 2)    = (s8) M2C_FIELD(func_0202c06c(), s8 *, 5);
    M2C_FIELD(data_02266630, s8 *, 0xC1) = 0;
    M2C_FIELD(data_02266630, s8 *, 0xC2) = 0;
    func_0200a858(&data_0214a350);
    func_0200a87c(data_02266630 + 0xCC, 2);
    M2C_FIELD(data_02266630, void **, 0xD0) = func_0200a7e4(M2C_FIELD(data_02266630, u16 *, 0xCC) * 3);
    func_0200a87c(M2C_FIELD(data_02266630, void **, 0xD0), M2C_FIELD(data_02266630, u16 *, 0xCC) * 3);
    func_0200a8ac();
    func_02057e24();
    temp_r4 = func_0205932c(0);
    func_0200a82c(M2C_FIELD(data_02266630, void **, 0xD0));
    func_0200a82c(data_02266630);
    return temp_r4;
}
