#include "m2c.h"

M2C_UNK func_020be81c();                            /* extern */
M2C_UNK func_020be9a0();                            /* extern */
M2C_UNK func_020be96c();                /* extern */
M2C_UNK func_020be820();                            /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_020c1168();          /* extern */
M2C_UNK func_020c1a4c();                            /* extern */
M2C_UNK func_020c2544();                            /* extern */
M2C_UNK func_020c258c();                            /* extern */
M2C_UNK func_020c2944();                            /* extern */
M2C_UNK func_020c2954();                            /* extern */
M2C_UNK func_020c2bec();                            /* extern */
M2C_UNK func_020c4fa8();                            /* extern */
M2C_UNK func_020c66e4();                     /* extern */
M2C_UNK func_020c73e8();                /* extern */
M2C_UNK func_020c8004();                            /* extern */
M2C_UNK func_020c96fc();                            /* extern */
M2C_UNK func_020cb6bc();                   /* extern */
extern s32 data_020e8dc0;
extern M2C_UNK data_02118354;
extern M2C_UNK func_02007cc0;
extern M2C_UNK func_02007d50;

void func_02007a58(void) {
    u16 temp_r1;

    func_020c2544();
    func_020c258c();
    func_020c1a4c();
    func_020c66e4(1);
    func_020c4fa8();
    func_020c8004();
    func_020be81c();
    func_020be820();
    func_020c96fc();
    func_020be9a0();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020c1168(1, &func_02007d50);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020be96c(1, temp_r1);
    func_020c2944();
    func_020c2954();
    func_020c73e8(0, data_020e8dc0);
    func_020c2bec();
    M2C_FIELD(&data_02118354, s32 *, 4) = 0;
    func_020cb6bc(&func_02007cc0);
}
