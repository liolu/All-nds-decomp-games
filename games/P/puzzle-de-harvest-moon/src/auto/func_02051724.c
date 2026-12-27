#include "m2c.h"

M2C_UNK func_020451b8();                            /* extern */
M2C_UNK func_020452c4();          /* extern */
s32 func_02045310();                /* extern */
M2C_UNK func_0205140c();                            /* extern */
M2C_UNK func_020516dc();                     /* extern */
M2C_UNK func_020517d8();                            /* extern */
M2C_UNK func_02051a7c();                   /* extern */
extern M2C_UNK data_0207f980;
extern M2C_UNK data_0207fa60;
extern M2C_UNK func_020519cc;
extern M2C_UNK func_020519f8;
extern M2C_UNK func_02051a68;

void func_02051724(void) {
    if (M2C_FIELD(&data_0207f980, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_0207f980, s32 *, 8) = 1;
    func_0205140c();
    M2C_FIELD(&data_0207f980, s32 *, 0xC) = 0;
    func_020451b8();
    do {

    } while (func_02045310(0xD, 1) == 0);
    func_020452c4(0xD, &func_020519cc);
    func_020517d8();
    func_020452c4(0xD, NULL);
    func_020452c4(0xD, &func_020519f8);
    M2C_FIELD(&data_0207f980, s32 *, 0x18) = 0;
    func_02051a7c(&data_0207fa60);
    func_020452c4(0x11, &func_02051a68);
    func_020516dc(0);
}
