#include "m2c.h"

M2C_UNK func_020c50d0(); /* extern */
s32 func_020c53a0();                          /* extern */
M2C_UNK func_020c546c();                      /* extern */
M2C_UNK func_020c5b78();                         /* extern */
extern M2C_UNK data_0227e3f0;
extern M2C_UNK data_0227e3f8;
extern M2C_UNK func_020f273c;

void func_020f2388(void) {
    func_020c5b78(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_0227e3f0, void **, 8), s32 *, 0x1384) != 0) &&
        (func_020c53a0(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x1318) == 0)) {
        return;
    }
    func_020c50d0(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x1318, &func_020f273c, &data_0227e3f8,
                  M2C_FIELD(&data_0227e3f0, void **, 8) + 0x1000, 0x1000, 0x10);
    func_020c546c(M2C_FIELD(&data_0227e3f0, void **, 8) + 0x1318);
}
