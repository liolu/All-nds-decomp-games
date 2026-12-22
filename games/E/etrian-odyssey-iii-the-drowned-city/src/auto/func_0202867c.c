/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003bdc();                   /* extern */
M2C_UNK func_02003c2c();                   /* extern */
M2C_UNK func_02026b54();                      /* extern */
M2C_UNK func_02028714();                      /* extern */
extern M2C_UNK data_020fd064;
extern M2C_UNK data_020fe74c;

void func_0202867c(void *arg0) {
    func_02003bdc(&data_020fe74c);
    if (M2C_FIELD(&data_020fd064, s32 *, 4) != 0) {
        func_02003bdc(M2C_FIELD(&data_020fd064, s32 *, 4) + 0x10C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_02026b54(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_02028714(arg0);
    func_02003c2c(&data_020fe74c);
    if (M2C_FIELD(&data_020fd064, s32 *, 4) == 0) {
        return;
    }
    func_02003c2c(M2C_FIELD(&data_020fd064, s32 *, 4) + 0x10C8);
}
