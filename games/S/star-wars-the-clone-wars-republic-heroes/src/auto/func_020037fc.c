/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201cc10();                         /* extern */
extern s32 data_020ad91c;

s32 func_020037fc(void *arg0) {
    if (0x2000 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x108)) {
        func_0201cc10(data_020ad91c);
    }
    return 0;
}
