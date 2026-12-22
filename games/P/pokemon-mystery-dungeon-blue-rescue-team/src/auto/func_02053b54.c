/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0200e2a8();                            /* extern */
M2C_UNK func_0200e350();                          /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
s32 func_020535c4();                                /* extern */
M2C_UNK func_020537fc();                            /* extern */
M2C_UNK func_02053918();                            /* extern */
M2C_UNK func_02054230();                     /* extern */
extern void *data_020e0630;

void func_02053b54(void) {
    s32 sp0;

    sp0 = 0;
    func_02053918();
    func_0202d3b8(data_020e0630 + 0x70);
    if (func_0202d3b8(data_020e0630 + 0x138) == 0) {
        func_0202d2f8(data_020e0630 + 0x138, &sp0);
    }
    switch (sp0) {                                  /* irregular */
        case 1:
        case 6:
            func_02054230(1);
            return;
        case 5:
            func_0200e350(M2C_FIELD(data_020e0630, u8 *, 0xC));
            func_0200e2a8();
            if (func_020535c4() != 0) {
                func_020537fc();
                func_02054230(5);
                return;
            }
            func_02054230(1);
            return;
    }
}
