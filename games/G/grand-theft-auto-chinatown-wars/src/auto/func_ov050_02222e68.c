/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov050_0222b908;

void func_ov050_02222e68(s32 arg0) {
    s32 sp0[2];

    func_020a2a3c(sp0, 0, 0);
    func_020a2eb0(sp0, 0, 1);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b908));
}
