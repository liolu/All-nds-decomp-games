#include "m2c.h"

M2C_UNK func_0200118c(); /* extern */
M2C_UNK func_020011c0();        /* extern */
M2C_UNK func_0200154c(); /* extern */
extern M2C_UNK data_02152830;
extern M2C_UNK data_0215287c;
extern M2C_UNK data_021528ec;
extern M2C_UNK data_02152960;
extern M2C_UNK data_02152990;

void func_020908c8(void) {
    func_0200154c(&data_021528ec, &data_0215287c, &data_02152960);
    func_0200118c(&data_02152960, &data_02152960, M2C_FIELD(&data_02152830, s32 *, 0xEC),
                  M2C_FIELD(&data_02152830, s32 *, 0xF0), M2C_FIELD(&data_02152830, s32 *, 0xF4));
    func_020011c0(&data_02152960, &data_02152990);
}
