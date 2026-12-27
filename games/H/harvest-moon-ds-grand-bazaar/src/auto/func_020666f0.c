#include "m2c.h"

extern s8 data_0215cc6c;
extern u8 data_0215cc6d;
extern void *data_0226b94c;

void func_020666f0(void) {
    data_0215cc6d = M2C_FIELD(data_0226b94c, u8 *, 0);
    data_0215cc6c = M2C_FIELD(data_0226b94c, u8 *, 1) + 1;
}
