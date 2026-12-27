#include "m2c.h"

M2C_UNK func_02140850();                            /* extern */
extern u16 data_022c9c10;

void func_02140e94(s32 arg0) {
    data_022c9c10 |= arg0;
    func_02140850(arg0);
}
