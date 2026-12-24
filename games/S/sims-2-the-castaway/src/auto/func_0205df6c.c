#include "m2c.h"

M2C_UNK func_0205dd90(void *);                      /* extern */
M2C_UNK func_0205de90();                            /* extern */
extern M2C_UNK data_020c3b7c;

void func_0205df6c(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x14) & 1) {
        return;
    }
    if (*((M2C_UNK *) ((s8 *) &data_020c3b7c + (M2C_FIELD(arg0, s8 *, 0x1B) * 4))) == 0) {
        return;
    }
    func_0205de90(arg0);
    func_0205dd90(arg0);
}
