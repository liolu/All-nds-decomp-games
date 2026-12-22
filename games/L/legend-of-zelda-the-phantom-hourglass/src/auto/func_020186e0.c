#include "m2c.h"

M2C_UNK func_01ff8a4c(); /* extern */
M2C_UNK func_01ff8af8();        /* extern */
M2C_UNK func_01ff8e84(); /* extern */
extern M2C_UNK data_027e037c;
extern M2C_UNK data_027e03c8;
extern M2C_UNK data_027e0438;
extern M2C_UNK data_027e04ac;
extern M2C_UNK data_027e04dc;

void func_020186e0(void) {
    func_01ff8e84(&data_027e0438, &data_027e03c8, &data_027e04ac);
    func_01ff8a4c(&data_027e04ac, &data_027e04ac, M2C_FIELD(&data_027e037c, s32 *, 0xEC),
                  M2C_FIELD(&data_027e037c, s32 *, 0xF0), M2C_FIELD(&data_027e037c, s32 *, 0xF4));
    func_01ff8af8(&data_027e04ac, &data_027e04dc);
}
