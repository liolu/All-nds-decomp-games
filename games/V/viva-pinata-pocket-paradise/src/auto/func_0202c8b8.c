/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db04();                                /* extern */
M2C_UNK func_02084958();              /* extern */
M2C_UNK func_020849dc();                         /* extern */
extern M2C_UNK data_020c2e18;
extern M2C_UNK data_027e00e4;
extern M2C_UNK data_027e00fc;
extern M2C_UNK data_027e0114;
extern M2C_UNK data_027e012c;
extern M2C_UNK data_027e0144;
extern M2C_UNK data_027e0150;

s32 func_0202c8b8(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_020c2e18, void **, 0x10);
    func_02084958(temp_r4 + 0x9270, 4);
    func_02084958(temp_r4 + 0x9274, 4);
    func_02084958(temp_r4 + 0x9288, 4);
    func_02084958(temp_r4 + 0x928C, 4);
    func_020849dc(M2C_FIELD(temp_r4, s32 *, 0x9294));
    func_02084958(temp_r4 + 0x9298, 1);
    func_02084958(temp_r4 + 0x2C, 4);
    func_02084958(temp_r4 + 0x30, 4);
    func_02084958(temp_r4 + 0x34, 4);
    func_02084958(&data_027e00fc, 0xC);
    func_02084958(&data_027e0114, 0xC);
    func_02084958(&data_027e012c, 0xC);
    func_02084958(&data_027e0144, 0xC);
    func_02084958(&data_027e00e4, 0xC);
    func_02084958(&data_027e0150, 0x18);
    M2C_FIELD(temp_r4, s32 *, 0x938C) = func_0200db04();
    func_02084958(temp_r4 + 0x938C, 4);
    func_02084958(temp_r4 + 0x9394, 4);
    return 1;
}
