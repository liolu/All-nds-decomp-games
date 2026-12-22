#include "m2c.h"

M2C_UNK func_02001600();                    /* extern */
s32 func_0200310c();                       /* extern */
M2C_UNK func_02060718();                   /* extern */
M2C_UNK func_02061098();                   /* extern */
extern M2C_UNK data_022b52e4;
extern M2C_UNK data_022b5300;
extern M2C_UNK data_022b5314;
extern M2C_UNK data_022b5388;

void func_0205e9e0(void) {
    if (func_0200310c(&data_022b5388) != 0) {
        return;
    }
    func_02061098(&data_022b5300);
    func_02060718(&data_022b5314);
    func_02001600(M2C_FIELD(&data_022b52e4, s32 *, 4), M2C_FIELD(&data_022b52e4, s32 *, 0xA4));
    func_02001600(M2C_FIELD(&data_022b52e4, s32 *, 4), M2C_FIELD(&data_022b52e4, s32 *, 0x94));
    func_02001600(M2C_FIELD(&data_022b52e4, s32 *, 4), M2C_FIELD(&data_022b52e4, s32 *, 0x9C));
}
