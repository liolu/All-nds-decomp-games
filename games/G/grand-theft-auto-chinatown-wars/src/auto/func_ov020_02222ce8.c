/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov020_02221adc();     /* extern */
M2C_UNK func_ov020_02222c3c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov020_022275c8;

void func_ov020_02222ce8(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x274) != 0) {
        func_020bde44(&data_021ebfe9, 0x32, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022275c8));
        func_ov020_02221adc(arg0, sp0);
        func_02002a58(sp0);
        func_ov020_02222c3c(arg0);
    }
}
