/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e3058();                   /* extern */
M2C_UNK func_020eb53c(); /* extern */
M2C_UNK func_020eb768();                      /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
extern void *data_0214c0a8;
extern M2C_UNK data_0214c0ac;
extern M2C_UNK data_0214c4d0;
extern M2C_UNK func_020e3064;

void func_020e2ff4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020ecc20();
    if (data_0214c0a8 == NULL) {
        data_0214c0a8 = arg0;
        func_020e3058(arg0 + 0xC4);
        func_020e3058(&data_0214c0ac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_020eb53c(arg0, &func_020e3064, arg0, &data_0214c4d0, 0x400, 0x14);
        func_020eb768(arg0);
    }
    func_020ecc34(temp_r4);
}
