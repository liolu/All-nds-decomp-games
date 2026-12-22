#include "m2c.h"

M2C_UNK func_02001600();                    /* extern */
s32 func_0200310c();                       /* extern */
M2C_UNK func_02060718();                   /* extern */
M2C_UNK func_02061098();                   /* extern */
extern M2C_UNK data_022b52e4;
extern M2C_UNK data_022b5348;
extern M2C_UNK data_022b535c;
extern M2C_UNK data_022b53c4;

void func_0205eab0(void) {
    if (func_0200310c(&data_022b53c4) != 0) {
        return;
    }
    func_02061098(&data_022b5348);
    func_02060718(&data_022b535c);
    func_02001600(M2C_FIELD(&data_022b52e4, s32 *, 4), M2C_FIELD(&data_022b52e4, s32 *, 0xE0));
    func_02001600(M2C_FIELD(&data_022b52e4, s32 *, 4), M2C_FIELD(&data_022b52e4, s32 *, 0xD8));
}
