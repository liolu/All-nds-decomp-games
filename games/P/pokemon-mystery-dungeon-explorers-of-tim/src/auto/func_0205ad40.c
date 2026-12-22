#include "m2c.h"

M2C_UNK func_0203a844();                      /* extern */
extern void *data_020a9394;

void func_0205ad40(s32 arg0) {
    M2C_FIELD(data_020a9394, s32 *, 4) = arg0;
    func_0203a844(data_020a9394 + 0xC);
}
