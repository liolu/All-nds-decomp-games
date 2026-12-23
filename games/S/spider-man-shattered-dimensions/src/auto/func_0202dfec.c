/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02109af0(); /* extern */
M2C_UNK func_02109b24();        /* extern */
M2C_UNK func_02109e98(); /* extern */
extern M2C_UNK data_0215e33c;
extern M2C_UNK data_0215e370;
extern M2C_UNK data_0215e3ac;
extern M2C_UNK data_0215e420;
extern M2C_UNK data_0215e450;

void func_0202dfec(void) {
    func_02109e98(&data_0215e3ac, &data_0215e33c, &data_0215e420);
    func_02109af0(&data_0215e420, &data_0215e420, M2C_FIELD(&data_0215e370, s32 *, 0x6C),
                  M2C_FIELD(&data_0215e370, s32 *, 0x70), M2C_FIELD(&data_0215e370, s32 *, 0x74));
    func_02109b24(&data_0215e420, &data_0215e450);
}
