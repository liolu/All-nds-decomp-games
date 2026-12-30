#include "m2c.h"

M2C_UNK func_0209a4ec(); /* extern */
M2C_UNK func_0209a508();                    /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                         /* extern */
extern M2C_UNK data_020f5500;
extern M2C_UNK data_020f5520;

void func_02065fdc(void *arg0) {
    func_0209ab60(arg0 + 0x2C);
    func_0209a4ec(arg0 + 4, &data_020f5520, 2, 4);
    func_0209a508(arg0 + 4, M2C_FIELD(&data_020f5500, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_0209ab60(arg0 + 4);
    func_0209a9ac(arg0 + 4);
}
