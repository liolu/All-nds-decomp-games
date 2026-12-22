/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203a010();          /* extern */
M2C_UNK func_0203b578(); /* extern */
extern M2C_UNK data_0206032c;
extern M2C_UNK data_02060340;
extern M2C_UNK data_02060740;

void func_020294dc(M2C_UNK arg0) {
    func_0203a010(&data_02060340, 0x400);
    func_0203b578(arg0, &data_02060340, 0x07000000, 0x400);
    if (M2C_FIELD(&data_0206032c, s32 *, 0x834) == 1) {
        return;
    }
    func_0203a010(&data_02060740, 0x400);
    func_0203b578(arg0, &data_02060740, 0x07000400, 0x400);
}
