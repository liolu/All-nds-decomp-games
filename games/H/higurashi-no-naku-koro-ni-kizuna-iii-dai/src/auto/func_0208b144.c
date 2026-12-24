#include "m2c.h"

M2C_UNK func_02006564(); /* extern */
M2C_UNK func_02027e48();                     /* extern */
M2C_UNK func_0208a1f0();                            /* extern */
extern M2C_UNK data_021062ac;
extern M2C_UNK data_02110f58;

void func_0208b144(void) {
    func_02027e48(3);
    func_0208a1f0();
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0;
    M2C_FIELD(&data_021062ac, s32 *, 8)          = 0;
    M2C_FIELD(&data_021062ac, s32 *, 0)          = 0;
    M2C_FIELD(&data_021062ac, s32 *, 0xC)        = 0;
    M2C_FIELD(&data_021062ac, s32 *, 4)          = 0;
    func_02006564(0, &data_02110f58, 0x200);
}
