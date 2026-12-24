/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b25ac();              /* extern */
s32 func_020b2acc();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c05dc();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_ov041_02221690;
extern M2C_UNK data_ov041_022216b0;

void func_ov041_02220c4c(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020b25ac(sp8, M2C_FIELD(arg0, s32 *, 0x20));
    func_020c05dc(&data_021ebfe9, sp8, 0);
    M2C_FIELD(arg0, s8 *, 0x74) = 1;
    if (func_020b2acc(&data_021ebff0) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov041_02221690));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov041_022216b0));
}
