/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

extern M2C_UNK data_0210f2ac;
extern void func_0205e210(void);

void func_0207e3e8(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        ((void (**)(void)) &data_0210f2ac)[i] = func_0205e210;
    }
}
