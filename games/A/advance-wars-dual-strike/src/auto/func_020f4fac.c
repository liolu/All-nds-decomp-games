/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020223f0();             /* extern */
void *func_02022940();   /* extern */
extern M2C_UNK data_0213a9a8;
extern void *data_02186ef8;

void func_020f4fac(void *arg0) {
    M2C_FIELD(arg0, void **, 0x50) = func_02022940(&data_0213a9a8, 0, 2);
    func_020223f0(M2C_FIELD(arg0, void **, 0x50), 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x24) = 0x4170;
    M2C_FIELD(arg0, s16 *, 0x64)                           = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)                           = (s32) M2C_FIELD(data_02186ef8, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x30)                           = 0xC0;
}
