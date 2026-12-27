#include "m2c.h"
void func_021457b8(void *);
extern u8 data_021f48e4[][4];
void func_020ca890(void) {
    s32 i;
    for (i = 0; i < 0x10; i++) {
        func_021457b8(data_021f48e4[i]);
    }
}
