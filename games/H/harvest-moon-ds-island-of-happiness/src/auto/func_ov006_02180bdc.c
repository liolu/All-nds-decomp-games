/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
M2C_UNK func_ov006_0218c4b8();      /* extern */
extern M2C_UNK func_ov006_02180c10;

void func_ov006_02180bdc(void) {
    func_ov006_0218b9c8(2, 0, 0x15, 8);
    func_ov006_0218c4b8(0, 0x15);
    func_ov006_02176ea8(&func_ov006_02180c10);
}
