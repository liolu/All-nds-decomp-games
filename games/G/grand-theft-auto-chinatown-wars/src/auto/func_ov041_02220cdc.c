/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
s32 func_020ab9c4();                       /* extern */
s32 func_020ad978();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_ov041_02220be0();                       /* extern */
M2C_UNK func_ov041_02220d50();     /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov041_02221688;

void func_ov041_02220cdc(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_020a86d0(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a841c(&data_021ec7a8);
    if ((func_020ab9c4(&data_021ebfe3) != 0) ||
        (temp_r5 = func_020ad978(&data_021ec67c), (temp_r5 < func_ov041_02220be0(M2C_FIELD(arg0, s32 *, 0x20))))) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov041_02221688));
    func_ov041_02220d50(arg0 + 0x24, sp0);
    func_02002a58(sp0);
}
