#include "m2c.h"

M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_0201df7c();            /* extern */
M2C_UNK func_020503c4();                     /* extern */
M2C_UNK func_02064a2c();                            /* extern */
M2C_UNK func_020b47e8();                            /* extern */
extern s32 data_02157bd8;

void func_020ab84c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xBB8:
            func_02064a2c();
            return;
        case 0xBB9:
            data_02157bd8 = 1;
            func_0201df7c(0x82, 0xA6);
            func_0201df7c(0x83, 0xA5);
            func_0201df7c(0x84, 0x48);
            func_0201df7c(0x85, 0x42);
            func_0201df7c(0x86, 0x2F);
            func_0201df7c(0x87, 0x29);
            func_0201df7c(0x88, 0x2A);
            func_0201df7c(0x89, 0x3C);
            func_0201df7c(0x8A, 0x97);
            func_0201df7c(0x8B, 0x9E);
            func_0201df7c(0x8C, 0x2B);
            func_0201df7c(0x8D, 0x4A);
            func_0201df7c(0x8E, 0x2D);
            data_02157bd8 = 0;
            return;
        case 0xBBA:
            func_020b47e8();
            func_02011a28(0x1F);
            func_020503c4(0);
            return;
    }
}
