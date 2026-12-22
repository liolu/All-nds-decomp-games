#include "m2c.h"

M2C_UNK func_02085c34();                            /* extern */
M2C_UNK func_02093474();                   /* extern */
extern M2C_UNK data_021cf510;
extern M2C_UNK data_021cf514;

void func_0208740c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) != 0x12) {
        return;
    }
    M2C_FIELD(&data_021cf510, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        func_02085c34();
    }
    func_02093474(&data_021cf514);
}
