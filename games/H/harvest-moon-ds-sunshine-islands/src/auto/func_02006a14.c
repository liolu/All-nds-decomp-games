#include "m2c.h"

M2C_UNK func_020abc0c(); /* extern */
M2C_UNK func_020abc40();        /* extern */
M2C_UNK func_020abfcc(); /* extern */
extern M2C_UNK data_020c8d38;
extern M2C_UNK data_020c8d84;
extern M2C_UNK data_020c8df4;
extern M2C_UNK data_020c8e68;
extern M2C_UNK data_020c8e98;

void func_02006a14(void) {
    func_020abfcc(&data_020c8df4, &data_020c8d84, &data_020c8e68);
    func_020abc0c(&data_020c8e68, &data_020c8e68, M2C_FIELD(&data_020c8d38, s32 *, 0xEC),
                  M2C_FIELD(&data_020c8d38, s32 *, 0xF0), M2C_FIELD(&data_020c8d38, s32 *, 0xF4));
    func_020abc40(&data_020c8e68, &data_020c8e98);
}
