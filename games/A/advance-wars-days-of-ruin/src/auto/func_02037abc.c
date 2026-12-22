#include "m2c.h"

M2C_UNK func_02006030();                     /* extern */
s32 func_0202f28c();                                /* extern */
extern void *data_0213d1dc;

void func_02037abc(void) {
    if (data_0213d1dc == NULL) {
        return;
    }
    if (M2C_FIELD(data_0213d1dc, u16 *, 4) == 1) {
        data_0213d1dc = NULL;
        return;
    }
    if (func_0202f28c() == 0) {
        do {
            func_02006030(0xA);
        } while (func_0202f28c() == 0);
    }
    data_0213d1dc = NULL;
}
