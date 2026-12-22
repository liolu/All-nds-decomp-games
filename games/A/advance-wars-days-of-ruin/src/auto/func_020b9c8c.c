#include "m2c.h"

M2C_UNK func_01ff85b8();           /* extern */
M2C_UNK func_0200bc5c();                   /* extern */
M2C_UNK func_020814e4();                            /* extern */
M2C_UNK func_02081528();                            /* extern */
M2C_UNK func_02081590();                    /* extern */
M2C_UNK func_020815fc();       /* extern */
M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_02091cd0();                            /* extern */
M2C_UNK func_020994e0();                     /* extern */
M2C_UNK func_020b9558();                          /* extern */
M2C_UNK func_020b9bec();                            /* extern */
M2C_UNK func_020b9c40();                            /* extern */
M2C_UNK func_020c0a88();                            /* extern */
M2C_UNK func_020c0fac();                      /* extern */
M2C_UNK func_020cfd28();                            /* extern */
s32 func_020e3218();                       /* extern */
extern M2C_UNK data_021291f0;
extern M2C_UNK data_021291f8;
extern M2C_UNK data_0212920c;
extern M2C_UNK data_0212921c;
extern M2C_UNK data_0212922c;
extern M2C_UNK data_0215d850;
extern void *data_027e0058;
extern void *data_027e01d8;

void func_020b9c8c(void *arg0) {
    M2C_UNK (*temp_r0)();

    func_020994e0(0);
    func_02091cd0();
    func_020c0a88();
    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 0x54);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_020cfd28();
    M2C_FIELD(M2C_FIELD(data_027e01d8, void **, 0), s16 *, 0x3A) = 0;
    M2C_FIELD(M2C_FIELD(data_027e01d8, void **, 0), s16 *, 0x42) = 0;
    M2C_FIELD(arg0, s16 *, 0x34)                                 = 0;
    M2C_FIELD(arg0, s16 *, 0x36)                                 = 0;
    func_0200bc5c(&data_021291f0);
    func_020e3218(&data_021291f8);
    func_020814e4();
    func_02081590(func_020e3218(&data_0212920c), M2C_FIELD(data_027e01d8, s32 *, 0x14) + 0x2480);
    func_02081590(func_020e3218(&data_0212921c), M2C_FIELD(data_027e01d8, s32 *, 0x28));
    func_020815fc(func_020e3218(&data_0212922c), 0xC0, 0x20);
    func_02081528();
    func_01ff85b8(M2C_FIELD(data_027e01d8, s32 *, 0x28), 0x100, 0x6124);
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 4);
    func_020b9bec();
    func_020b9c40();
    func_0208fe30(0x10017);
    func_020b9558(M2C_FIELD(&data_0215d850, u8 *, 8));
    func_020c0fac(arg0);
}
