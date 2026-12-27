#include "m2c.h"

M2C_UNK func_0200b2a4();            /* extern */
extern s8 data_0225d090;

void func_0204ade4(s8 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0xE000) | 0xE000);
            func_0200b2a4(0x17, 0);
            break;
        case 1:
            func_0200b2a4(0x15, -8);
            *(M2C_UNK *) 0x04001000 = (s32) ((*(M2C_UNK *) 0x04001000 & ~0xE000) | 0xC000);
            break;
        case 2:
            func_0200b2a4(0x12, -8);
            *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0xE000) | 0xA000;
            break;
    }
    data_0225d090 = arg0;
}
