/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02007884();                      /* extern */
M2C_UNK func_02007980();                         /* extern */
M2C_UNK func_02007b68();                            /* extern */
M2C_UNK func_02029ac4();                     /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_020385b0();                            /* extern */
M2C_UNK func_020386ec();                            /* extern */
M2C_UNK func_0203a14c();                     /* extern */
extern void *data_020e055c;

void func_02039520(void) {
    s32 sp0;

    sp0 = 0;
    func_020386ec();
    func_0202d3b8(data_020e055c + 0x24);
    if (func_0202d3b8(data_020e055c + 0xEC) == 0) {
        func_0202d2f8(data_020e055c + 0xEC, &sp0);
    }
    switch (sp0) {                                  /* irregular */
        case 1:
        case 3:
            func_0203a14c(9);
            return;
        case 2:
            func_02007980(M2C_FIELD(data_020e055c, s32 *, 0x20));
            func_02007884(data_020e055c + 0xD);
            func_02007b68();
            func_02029ac4(0xCB);
            func_020385b0();
            func_0203a14c(0xF);
            return;
    }
}
