#include "m2c.h"

M2C_UNK func_0208fe30();                         /* extern */
s16 func_0209f8d4();                                /* extern */
void *func_0209f8e4();                           /* extern */
M2C_UNK func_020cbdbc();                            /* extern */
extern void **data_027e0058;

void func_020ca4fc(void *arg0) {
    s16 temp_r4;
    s16 temp_r5;
    void *temp_r0;
    void *temp_r1;

    M2C_FIELD(arg0, s16 *, 0x6C)             = 0;
    M2C_FIELD(arg0, s16 *, 0x6E)             = func_0209f8d4();
    temp_r1                                  = *data_027e0058;
    temp_r4                                  = M2C_FIELD(temp_r1, s16 *, 0x52C2);
    temp_r5                                  = M2C_FIELD(temp_r1, s16 *, 0x52C4);
    temp_r0                                  = func_0209f8e4(M2C_FIELD(arg0, s16 *, 0x6C));
    M2C_FIELD(*data_027e0058, s16 *, 0x52C2) = (s16) M2C_FIELD(temp_r0, s16 *, 4);
    M2C_FIELD(*data_027e0058, s16 *, 0x52C4) = (s16) M2C_FIELD(temp_r0, s16 *, 6);
    func_020cbdbc();
    M2C_FIELD(*data_027e0058, s16 *, 0x52C2) = temp_r4;
    M2C_FIELD(*data_027e0058, s16 *, 0x52C4) = temp_r5;
    func_0208fe30(0x10019);
}
