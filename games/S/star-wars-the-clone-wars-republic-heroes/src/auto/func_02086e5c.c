/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a73c();         /* extern */
s32 func_0205b050();                                /* extern */
M2C_UNK func_02087438();                            /* extern */
M2C_UNK func_02088b0c();   /* extern */
M2C_UNK func_02088b18();        /* extern */
extern M2C_UNK data_020c42d8;
extern M2C_UNK data_020c5f20;
extern M2C_UNK func_02087140;
extern M2C_UNK func_020871bc;
extern M2C_UNK func_020873d8;

void func_02086e5c(void) {
    M2C_FIELD(&data_020c42d8, u16 *, 6) = (u16) (M2C_FIELD(&data_020c42d8, u16 *, 6) | (1 << func_0205b050()));
    func_02087438();
    func_0205a73c(0x80, 0x80, &func_020871bc);
    func_02088b0c(&data_020c5f20, &func_02087140, 7);
    func_02088b18(&data_020c5f20, &func_020873d8);
}
