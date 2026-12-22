#include "m2c.h"

M2C_UNK func_0201de78();                 /* extern */
M2C_UNK func_0202cf00();                    /* extern */
M2C_UNK func_0203689c();                   /* extern */
extern M2C_UNK data_0208bfdc;
extern s32 data_02099290;

void func_0203c9c4(void *arg0) {
    func_0202cf00(data_02099290, M2C_FIELD(arg0, s32 *, 0x98));
    func_0201de78(arg0, M2C_FIELD(arg0, s32 *, 0x98));
    func_0203689c(&data_0208bfdc);
}
