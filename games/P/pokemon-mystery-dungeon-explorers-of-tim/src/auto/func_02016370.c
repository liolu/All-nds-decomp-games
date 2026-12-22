#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02003124();                 /* extern */
extern void *data_020a8344;

void func_02016370(void) {
    void *temp_r0;

    temp_r0       = func_02001138(0x7C4, 0);
    data_020a8344 = temp_r0;
    func_02003124(temp_r0, 0x7C4);
    M2C_FIELD(data_020a8344, s16 *, 0x7C0) = 1;
}
