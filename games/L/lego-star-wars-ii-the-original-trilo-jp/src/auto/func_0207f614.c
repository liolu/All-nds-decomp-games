/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0200171c();                     /* extern */
M2C_UNK func_020530a0(); /* extern */
M2C_UNK func_020530fc();          /* extern */
M2C_UNK func_020676e8();                   /* extern */
M2C_UNK func_02090630(); /* extern */
M2C_UNK func_02090f34();          /* extern */
M2C_UNK func_02093308();              /* extern */
M2C_UNK func_020a9644();                /* extern */
s32 func_020aab48();                                /* extern */
M2C_UNK func_020abf0c(); /* extern */
M2C_UNK func_020b3c14();                   /* extern */
M2C_UNK func_020cb2ec(); /* extern */
extern M2C_UNK data_02102030;
extern M2C_UNK data_02102cb0;
extern M2C_UNK data_02109840;
extern M2C_UNK data_02109890;
extern M2C_UNK data_027e0864;
extern M2C_UNK data_027e0874;
extern M2C_UNK data_027e0bd0;

void func_0207f614(void *arg0) {
    func_020abf0c(&data_027e0874, 2, 0x1800);
    func_0200171c(1);
    func_020530a0(&data_02102030, 0, 1);
    func_020530fc(&data_02102030, 0x1100);
    func_020cb2ec(0, 0, 0x7FFF, 0x3F, 0);
    func_020a9644(func_020aab48(), 0);
    func_020676e8(&data_027e0864);
    func_020b3c14(&data_027e0bd0);
    func_02090630(&data_02109840, 0xF, 1);
    func_02090f34(&data_02109840, 0);
    func_02093308(&data_02109840, *((M2C_UNK *) ((s8 *) &data_02109890 + (M2C_FIELD(&data_02102cb0, u8 *, 0x2A) * 4))));
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
}
