#include "m2c.h"

s32 func_0209606c();
void func_02096088();
M2C_UNK func_02095b40();                         /* extern */
extern M2C_UNK data_02108c50;

void func_02087c0c(void) {
    if (M2C_FIELD(&data_02108c50, void **, 0x30) == 0) {
        return;
    }
    if (func_0209606c() == 0) {
        return;
    }
    M2C_FIELD(&data_02108c50, void **, 0x30) = (void *) M2C_FIELD(M2C_FIELD(&data_02108c50, void **, 0x30), void **, 4);
    func_02096088();
    if (M2C_FIELD(&data_02108c50, void **, 0x30) == 0) {
        return;
    }
    func_02095b40(M2C_FIELD(M2C_FIELD(&data_02108c50, void **, 0x30), s32 *, 8));
}
