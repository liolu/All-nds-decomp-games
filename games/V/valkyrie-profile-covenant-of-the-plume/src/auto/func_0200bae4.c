#include "engine.h"
#include "m2c.h"

M2C_UNK func_02006a40(void);
void func_02006a54(M2C_UNK);

extern M2C_UNK data_020abd90;

void func_0200bae4(s32 arg0) {
    s32 temp_r0;

    temp_r0                             = func_02006a40();
    M2C_FIELD(&data_020abd90, s32 *, 4) = arg0;
    func_02006a54(temp_r0);
}
