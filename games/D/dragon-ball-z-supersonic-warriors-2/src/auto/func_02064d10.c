/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020087cc(M2C_UNK);                         /* extern */
M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_020aaea0();                            /* extern */
M2C_UNK func_020ab4dc(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020d29e0;
extern M2C_UNK func_02064850;
extern M2C_UNK func_02064c74;

void func_02064d10(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020087cc(8);
    if (temp_r0 == 0) {
        func_020aaea0();
    }
    func_020ab4dc(2, temp_r0, 0, 8);
    func_02008bdc(&data_020d29e0, 0, 0xF5, &func_02064c74, &func_02064850, temp_r0, arg0);
    func_02008b38();
}
