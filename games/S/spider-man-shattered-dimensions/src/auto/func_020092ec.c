/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02009048();                       /* extern */
M2C_UNK func_0202d550();              /* extern */
s32 func_0202d5b4();                       /* extern */
M2C_UNK func_0210e8b8();                   /* extern */
M2C_UNK func_0210e8f4();                   /* extern */
extern M2C_UNK data_0213e3a0;
extern M2C_UNK data_0213e3b4;
extern M2C_UNK data_0213e3cc;

void func_020092ec(M2C_UNK *arg0) {
    func_0210e8b8(&data_0213e3b4);
    if (arg0 == NULL) {
        func_0210e8f4(&data_0213e3b4);
        return;
    }
    if (func_02009048(arg0) != 0) {
        M2C_FIELD(&data_0213e3a0, s32 *, 8)      = (s32) (M2C_FIELD(&data_0213e3a0, s32 *, 8) - 1);
        *arg0                                    = M2C_FIELD(&data_0213e3a0, M2C_UNK **, 4);
        M2C_FIELD(&data_0213e3a0, M2C_UNK **, 4) = arg0;
        func_0210e8f4(&data_0213e3b4);
        return;
    }
    func_0202d550(*((M2C_UNK *) ((s8 *) &data_0213e3cc + (0x14 * func_0202d5b4(arg0)))), arg0);
    func_0210e8f4(&data_0213e3b4);
}
