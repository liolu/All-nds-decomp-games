/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010750();             /* extern */
M2C_UNK func_0207fcdc();                         /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

void func_0201144c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x156) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x1A2) = 4;
    M2C_FIELD(arg0, s16 *, 0x1A4) = 0xC;
    func_020cef24(&data_0213f860, M2C_FIELD(M2C_FIELD(arg0, void **, 0x488), s32 *, 0x64), 1);
    func_02010750(M2C_FIELD(arg0, void **, 0x488), 5);
    func_0207fcdc(M2C_FIELD(arg0, s32 *, 0x484));
}
