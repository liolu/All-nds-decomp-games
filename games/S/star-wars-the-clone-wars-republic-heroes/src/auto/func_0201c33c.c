/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201abf4();                         /* extern */
M2C_UNK func_0201bdec();                         /* extern */
M2C_UNK func_0201c4f4();                    /* extern */
M2C_UNK func_0201c5d4();                            /* extern */
extern s32 data_0208bd4c;
extern M2C_UNK data_020ad910;

void func_0201c33c(void) {
    func_0201c4f4(0x06F6DD85, 0xD4BC7E94);
    func_0201c5d4();
    func_0201bdec(M2C_FIELD(&data_020ad910, s32 *, 8));
    func_0201abf4(data_0208bd4c);
}
