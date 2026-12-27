#include "m2c.h"

M2C_UNK func_ov003_0216fc68();        /* extern */
extern M2C_UNK data_ov003_02173370;
extern M2C_UNK func_ov003_0217122c;

void func_ov003_02171208(s32 arg0) {
    M2C_FIELD(&data_ov003_02173370, s32 *, 0x60) = arg0;
    func_ov003_0216fc68(arg0 + 0x14, &func_ov003_0217122c);
}
