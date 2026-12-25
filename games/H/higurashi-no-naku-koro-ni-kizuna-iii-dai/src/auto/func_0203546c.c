#include "m2c.h"

extern void (*data_021094c8)(void *);

void func_0203546c(void *arg0) {
    void *v = M2C_FIELD(arg0, void **, 0xB8);
    if (v != 0) {
        data_021094c8(v);
    }
}
