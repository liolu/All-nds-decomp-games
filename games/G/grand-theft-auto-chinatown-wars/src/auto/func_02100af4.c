/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cb38();                                /* extern */
M2C_UNK func_021357f0();                         /* extern */
extern M2C_UNK data_021f209c;

void func_02100af4(void) {
    if (M2C_FIELD(&data_021f209c, void **, 4) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), u16 *, 4) == 1) {
            M2C_FIELD(&data_021f209c, void **, 4) = NULL;
            return;
        }
        if (func_0210cb38() == 0) {
            do {
                func_021357f0(0xA);
            } while (func_0210cb38() == 0);
        }
        M2C_FIELD(&data_021f209c, void **, 4) = NULL;
    }
}
