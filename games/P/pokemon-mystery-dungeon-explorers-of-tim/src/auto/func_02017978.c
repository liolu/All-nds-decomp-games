#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02003124();                 /* extern */
extern void *data_020a83e4;

void func_02017978(void) {
    void *temp_r0;

    temp_r0       = func_02001138(0x1544, 0);
    data_020a83e4 = temp_r0;
    func_02003124(temp_r0, 0x1544);
    M2C_FIELD(data_020a83e4, s16 *, 0x1540) = 0;
}
