/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ffb220();                         /* extern */
M2C_UNK func_01ffb3c0();                     /* extern */
M2C_UNK func_020c8650();                    /* extern */
s16 func_020d149c();                        /* extern */
s16 func_020e2334();                        /* extern */
M2C_UNK func_020fac8c();                     /* extern */
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020cc7dc(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    func_01ffb220(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0) + 0x2840);
    func_01ffb3c0(-1);
    temp_r1 = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    func_020c8650(M2C_FIELD(temp_r1, s16 *, 0x42), M2C_FIELD(temp_r1, s16 *, 0x44));
    func_020fac8c(0);
    temp_r1_2                    = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(arg0, s16 *, 0x64) = func_020e2334(M2C_FIELD(temp_r1_2, s16 *, 0x42), M2C_FIELD(temp_r1_2, s16 *, 0x44));
    M2C_FIELD(arg0, s16 *, 0x66) = 3;
    M2C_FIELD(arg0, s16 *, 0x66) = func_020d149c(M2C_FIELD(arg0, s16 *, 0x66), M2C_FIELD(arg0, s16 *, 0x64));
}
