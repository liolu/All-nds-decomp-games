/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_0204fc6c;
extern u8 data_0204fc6d;
extern void *data_ov001_02259d50;

void func_ov001_02156dcc(void) {
    data_0204fc6d = M2C_FIELD(data_ov001_02259d50, u8 *, 0);
    data_0204fc6c = M2C_FIELD(data_ov001_02259d50, u8 *, 1) + 1;
}
