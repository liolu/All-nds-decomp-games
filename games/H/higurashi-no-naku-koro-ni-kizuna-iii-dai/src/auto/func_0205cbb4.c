#include "m2c.h"

void func_0209a05c();
void func_0205c900();
extern M2C_UNK data_0210f1d0;

void func_0205cbb4(void) {
    s32 i;
    s16 v;

    i = 0;
    do {
        v = ((s16 *) &data_0210f1d0)[i + 1];
        if (v != -1) {
            func_0209a05c((u16) v);
        }
        i++;
    } while (i < 6);
    func_0205c900();
}
