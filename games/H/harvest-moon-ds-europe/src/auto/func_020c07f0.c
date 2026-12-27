#include "m2c.h"
void func_021321a0(void *);
extern u8 data_021c6744[][4];
void func_020c07f0(void) {
    s32 i;
    for (i = 0; i < 0x10; i++) {
        func_021321a0(data_021c6744[i]);
    }
}
