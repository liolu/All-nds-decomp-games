/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020223f0();             /* extern */
void *func_02022940();   /* extern */
extern M2C_UNK data_0213a964;

void func_020f5954(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, void **, 0x50) = func_02022940(&data_0213a964, 0, 2);
    func_020223f0(M2C_FIELD(arg0, void **, 0x50), 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x24) = 0x2070;
}
