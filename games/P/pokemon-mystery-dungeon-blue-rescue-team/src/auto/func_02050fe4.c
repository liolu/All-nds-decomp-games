/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02015c9c();                      /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_0204f744();                     /* extern */
M2C_UNK func_02059d40();                            /* extern */
M2C_UNK func_02059dc0();                     /* extern */
M2C_UNK func_02059e30();                     /* extern */
M2C_UNK func_0205a2b8();                 /* extern */
M2C_UNK func_020625dc();             /* extern */
extern void *data_020e0600;

void func_02050fe4(void) {
    s32 sp0;

    sp0 = -1;
    func_02059e30(0);
    if (func_0202d3b8(data_020e0600 + 0x444) == 0) {
        func_0202d2f8(data_020e0600 + 0x444, &sp0);
    }
    switch (sp0) {                                  /* irregular */
        case 11:
            func_02059d40();
            func_0204f744(0xE);
            return;
        case 12:
            M2C_FIELD(data_020e0600, s32 *, 4) = 0x2B;
            func_02015c9c(data_020e0600 + 0x56C);
            func_02017d34();
            func_02015f40(0, 1, 1);
            func_0205a2b8(M2C_FIELD(data_020e0600, u8 *, 0x1E8), 0);
            func_0204f744(0x12);
            return;
        case 13:
        case 0:
            func_020625dc(data_020e0600 + 0x50C, 2);
            func_02059dc0(1);
            func_0204f744(0x10);
            return;
    }
}
