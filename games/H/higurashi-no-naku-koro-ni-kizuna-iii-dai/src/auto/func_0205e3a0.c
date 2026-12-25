#include "m2c.h"

extern u8 data_0210f388[];
extern void (*data_020ec304[])(void);

void func_0205e3a0(void) {
    data_020ec304[data_0210f388[0]]();
}
