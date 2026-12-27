#include "m2c.h"

M2C_UNK func_020c45cc();          /* extern */
s32 func_020c4654();                         /* extern */
M2C_UNK func_020c4770();                         /* extern */
M2C_UNK func_020c479c();                     /* extern */
M2C_UNK func_020c47fc();                     /* extern */
M2C_UNK func_020c6a94();                /* extern */
extern M2C_UNK data_0227e384;
extern M2C_UNK func_020ecfc8;

void func_020ecf18(void) {
    u16 temp_r1;

    M2C_FIELD(&data_0227e384, s32 *, 4) = (s32) * (s32 *) 0x04000210;
    func_020c4770(0x40018);
    func_020c479c(1);
    M2C_FIELD(&data_0227e384, s32 *, 0) = func_020c4654(1);
    func_020c45cc(1, &func_020ecfc8);
    func_020c47fc(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020c6a94(1, temp_r1);
}
