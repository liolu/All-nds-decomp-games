#include "m2c.h"

M2C_UNK func_01ff8ef8();                         /* extern */
M2C_UNK func_020015c4();                            /* extern */
M2C_UNK func_0202abe4();                         /* extern */
M2C_UNK func_0202bdd4();                         /* extern */
s32 func_0206707c();                                /* extern */
M2C_UNK func_020671c8();                            /* extern */
M2C_UNK func_020716f0();                            /* extern */
M2C_UNK func_ov004_02155de0();                   /* extern */
extern s32 data_020ec870;
extern s32 data_020ec87c;
extern s32 data_020f577c;

void func_02066fe4(void *arg0) {
    func_020671c8();
    func_ov004_02155de0(M2C_FIELD(arg0, s32 *, 0x14));
    if (func_0206707c() == 1) {
        func_020716f0();
    }
    func_020015c4();
    func_0202abe4(data_020ec870);
    func_0202bdd4(data_020ec87c);
    func_01ff8ef8(data_020f577c);
}
