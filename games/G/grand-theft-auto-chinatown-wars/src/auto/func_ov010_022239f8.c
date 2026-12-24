/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a53b4();              /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov010_022241c0;
extern M2C_UNK data_ov010_022241c8;
extern M2C_UNK data_ov010_022242c0;
extern M2C_UNK data_ov010_022242c8;

void func_ov010_022239f8(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov010_022241c0);
    func_02004c58(&data_ov010_022241c8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_022242c8));
    func_020a53b4(arg0 + 0x19C, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_022242c0));
}
