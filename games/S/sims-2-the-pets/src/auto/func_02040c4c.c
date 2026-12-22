/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cef24();     /* extern */
s32 func_020cef8c();              /* extern */
extern M2C_UNK data_0213f860;

void func_02040c4c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = func_020cef8c(&data_0213f860, 0);
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0xF0), 0);
    M2C_FIELD(arg0, s32 *, 0xEC) = func_020cef8c(&data_0213f860, 0);
    func_020cef24(&data_0213f860, M2C_FIELD(arg0, s32 *, 0xEC), 0);
}
