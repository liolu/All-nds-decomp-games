#include "m2c.h"

extern u8 data_0210f388[];
extern void (*data_020ee7b0[])(void);

void func_0206e5f4(void) {
    data_020ee7b0[data_0210f388[4]]();
}
