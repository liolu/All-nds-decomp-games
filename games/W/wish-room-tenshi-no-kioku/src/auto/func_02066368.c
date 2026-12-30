#include "m2c.h"

M2C_UNK func_0209a4ec();   /* extern */
M2C_UNK func_0209a508();              /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                         /* extern */
extern M2C_UNK data_020f6c7c;

void func_02066368(void *arg0) {
    func_0209ab60(arg0 + 4);
    func_0209a508(arg0 + 4, &data_020f6c7c);
    func_0209a4ec(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), 5);
    func_0209a9ac(arg0 + 4);
}
