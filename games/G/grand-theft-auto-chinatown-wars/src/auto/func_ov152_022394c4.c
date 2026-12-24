/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02052f54();         /* extern */
M2C_UNK func_02053918();                            /* extern */
M2C_UNK func_ov152_02239504();      /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov152_022394c4(void *arg0, void *arg1) {
    func_02053918();
    if (M2C_FIELD(arg0, u8 *, 0x218) != 0) {
        func_ov152_02239504(arg0, M2C_FIELD(arg1, s16 *, 0xC), M2C_FIELD(arg1, s16 *, 0xE));
    }
    if (M2C_FIELD(arg0, u8 *, 0x21D) != 0) {
        func_02052f54(&data_021e1a3c, 0xA, 0);
    }
}
