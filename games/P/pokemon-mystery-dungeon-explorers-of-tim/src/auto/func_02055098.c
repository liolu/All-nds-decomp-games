#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02003124();                 /* extern */
M2C_UNK func_020561b0();                      /* extern */
M2C_UNK func_020561dc();                      /* extern */
extern void *data_020a9324;

void func_02055098(void) {
    void *temp_r0;

    temp_r0       = func_02001138(0x668, 0);
    data_020a9324 = temp_r0;
    func_02003124(temp_r0, 0x668);
    M2C_FIELD(data_020a9324, s8 *, 0x664) = 0;
    func_020561b0(data_020a9324 + 0x58);
    func_020561dc(data_020a9324 + 0x58);
}
