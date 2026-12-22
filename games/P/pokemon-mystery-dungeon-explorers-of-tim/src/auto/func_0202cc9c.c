#include "m2c.h"

M2C_UNK func_0201bb58();             /* extern */
s32 func_0202c5c0();                       /* extern */
M2C_UNK func_0202c664();                   /* extern */
M2C_UNK func_0202cacc();                            /* extern */
M2C_UNK func_0207dd80();             /* extern */
extern M2C_UNK data_0208f2fc;
extern M2C_UNK data_020a847c;

void func_0202cc9c(s16 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202cacc();
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s16 *, 0x14) = arg0;
    func_0207dd80(M2C_FIELD(&data_020a847c, void **, 0xC) + 0x68, arg1);
    func_0201bb58(M2C_FIELD(&data_020a847c, void **, 0xC) + 0x18, arg2);
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x10) = 2;
    if (func_0202c5c0(&data_0208f2fc) != 0) {
        return;
    }
    func_0202c664(&data_0208f2fc);
}
