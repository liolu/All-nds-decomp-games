#include "m2c.h"

M2C_UNK func_02002abc(M2C_UNK);                     /* extern */
M2C_UNK func_02003d14(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02003de4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200404c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02005b6c(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0200757c(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020bf984;
extern M2C_UNK data_020bfb84;
extern M2C_UNK data_020e8e78;

void func_02017238(void) {
    func_02002abc(0x60);
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 4;
    func_02003d14(&data_020bfb84, 0, 0x2000);
    func_0200404c(&data_020bf984, 0, 0x200);
    func_0200757c(0, &data_020e8e78, 0x600);
    func_02005b6c(&data_020e8e78, 0x600);
    func_02003de4(&data_020e8e78, 0, 0x600);
}
