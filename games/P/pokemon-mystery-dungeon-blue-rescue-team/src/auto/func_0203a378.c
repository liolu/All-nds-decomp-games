/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0200439c();                     /* extern */
M2C_UNK func_02029ac4();                         /* extern */
M2C_UNK func_0202d2f8();               /* extern */
s32 func_0202d3b8();                          /* extern */
M2C_UNK func_0203a6f8();                     /* extern */
M2C_UNK func_0203abcc();                            /* extern */
extern void *data_020e0560;

void func_0203a378(void) {
    s32 sp0;

    sp0 = 0;
    func_0203abcc();
    if (func_0202d3b8(data_020e0560 + 0x94) == 0) {
        func_0202d2f8(data_020e0560 + 0x94, &sp0);
        if (sp0 != 1) {
            M2C_FIELD(data_020e0560, s32 *, 0x30) = sp0;
        }
    }
    switch (sp0) {                                  /* irregular */
        case 2:
            func_02029ac4(0x133);
            func_0200439c(M2C_FIELD(data_020e0560, s32 *, 8) + 0x18, M2C_FIELD(data_020e0560, u8 *, 0x28));
            func_0203a6f8(1);
            return;
        case 3:
            func_0203a6f8(3);
            return;
        case 1:
            func_0203a6f8(1);
            return;
    }
}
