#include "m2c.h"

M2C_UNK func_02007a14();              /* extern */
extern M2C_UNK data_020fda08;

void func_02030574(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x324) == 1) {
        func_02007a14(&data_020fda08, M2C_FIELD(arg0, s16 *, 0x332));
        return;
    }
    func_02007a14(&data_020fda08, 0x10);
}
