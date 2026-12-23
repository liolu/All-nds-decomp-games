/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dfbc();                         /* extern */
M2C_UNK func_0202c3f0();                 /* extern */
extern void *data_020c2e28;

void func_0206ea90(void) {
    if (M2C_FIELD(data_020c2e28, u8 *, 0x929A) == 0) {
        func_0202c3f0(data_020c2e28, 1);
    }
    func_0200dfbc(0x27);
    func_0200dfbc(0x24);
}
