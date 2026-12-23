/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a8c74(); /* extern */
M2C_UNK func_020a8ca8();        /* extern */
M2C_UNK func_020a901c(); /* extern */
extern M2C_UNK data_020ec8b8;
extern M2C_UNK data_020ec8ec;
extern M2C_UNK data_020ec928;
extern M2C_UNK data_020ec99c;
extern M2C_UNK data_020ec9cc;

void func_0202ac00(void) {
    func_020a901c(&data_020ec928, &data_020ec8b8, &data_020ec99c);
    func_020a8c74(&data_020ec99c, &data_020ec99c, M2C_FIELD(&data_020ec8ec, s32 *, 0x6C),
                  M2C_FIELD(&data_020ec8ec, s32 *, 0x70), M2C_FIELD(&data_020ec8ec, s32 *, 0x74));
    func_020a8ca8(&data_020ec99c, &data_020ec9cc);
}
