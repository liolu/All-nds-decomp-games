#include "m2c.h"

M2C_UNK func_0203224c(M2C_UNK *, M2C_UNK **, M2C_UNK *);
extern u8 data_02038250;
extern M2C_UNK data_020382a0;
extern M2C_UNK data_020382ac;
extern M2C_UNK func_02031a18;

void func_020319d8(void) {
    M2C_UNK *sp0;

    if (data_02038250 == 0) {
        return;
    }
    sp0 = &data_020382a0;
    func_0203224c(&data_020382ac, &sp0, &func_02031a18);
}
