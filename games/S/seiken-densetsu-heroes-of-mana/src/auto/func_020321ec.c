#include "m2c.h"

void *func_0203053c(void *, M2C_UNK *);

void func_020321ec(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_0203053c(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_0203053c(temp_r0, &sp0);
}
