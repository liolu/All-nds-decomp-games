#include "m2c.h"

s32 func_0207c2d4();
void func_020797d8();
extern M2C_UNK data_0210f388;
extern u8 data_0210f390;
extern M2C_UNK data_02240440;
void func_02078cf0(void) {
    unsigned int new_var;
    if (!(func_0207c2d4() & 1)) {
        return;
    }
    *((s8 *) (((s8 *) (&data_0210f390)) + 3)) = 0;
    *((s8 *) (((s8 *) (&data_0210f388)) + 3)) = 0;
    new_var                                   = *((s8 *) (((s8 *) (&data_02240440)) + 0));
    *(((s8 *) (&data_0210f390)) + new_var)    = *((s8 *) (((s8 *) (&data_02240440)) + 2));
    *(((s8 *) (&data_0210f388)) + new_var)    = *((s8 *) (((s8 *) (&data_02240440)) + 1));
    func_020797d8();
}
