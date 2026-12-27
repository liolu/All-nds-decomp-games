#include "m2c.h"
void func_02125a80(void *);
extern u8 data_021d52d0[][4];
void func_020b3354(void) {
    s32 i;
    for (i = 0; i < 0x10; i++) {
        func_02125a80(data_021d52d0[i]);
    }
}
