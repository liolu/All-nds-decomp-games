#include "m2c.h"

M2C_UNK func_0202cf00();                    /* extern */
M2C_UNK func_0203689c();                   /* extern */
extern M2C_UNK data_0208c320;
extern s32 data_02099290;

void func_0203d834(void *arg0) {
    func_0203689c(&data_0208c320);
    func_0202cf00(data_02099290, M2C_FIELD(arg0, s32 *, 0xA8));
}
