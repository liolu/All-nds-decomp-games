#include "m2c.h"

extern s32 data_02100bbc;

void func_020c538c(void *);

void func_02004e74(void) {
    u8 info[0x50];

    func_020c538c(info);
    switch (info[0]) {
        case 1:
            data_02100bbc = 6;
            break;
        case 2:
            data_02100bbc = 2;
            break;
        case 3:
            data_02100bbc = 3;
            break;
        case 4:
            data_02100bbc = 4;
            break;
        case 5:
            data_02100bbc = 5;
            break;
        default:
            data_02100bbc = 6;
            break;
    }
}
