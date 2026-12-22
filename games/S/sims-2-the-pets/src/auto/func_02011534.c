/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010750();             /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

void func_02011534(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x156) = 0x19;
    M2C_FIELD(arg0, s16 *, 0x1A4) = 6;
    func_020cef24(&data_0213f860, M2C_FIELD(M2C_FIELD(arg0, void **, 0x488), s32 *, 0x64), 1);
    func_02010750(M2C_FIELD(arg0, void **, 0x488), 6);
}
