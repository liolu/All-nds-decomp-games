#include "m2c.h"

extern M2C_UNK data_0210f388;
extern M2C_UNK data_020efa78;

void func_02078744(void) {
    void (*fn)(void);

    fn = ((void (**)(void)) &data_020efa78)[M2C_FIELD(&data_0210f388, u8 *, 3)];
    fn();
}
