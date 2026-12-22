/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02046c3c();                            /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

void func_02046e0c(void *arg0) {
    func_02046c3c();
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0xA8), 0);
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0xA4), 0);
}
