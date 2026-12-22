/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202461c(); /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

void func_020113f4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1A4) = 5;
    func_020cef24(&data_0213f860, M2C_FIELD(M2C_FIELD(arg0, void **, 0x488), s32 *, 0x64), 0);
    if (M2C_FIELD(arg0, s32 *, 0x4BC) != -1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4BC) = func_0202461c(0x26, 0, 0x7F, 0);
}
