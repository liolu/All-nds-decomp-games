/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020bf128();        /* extern */
s32 func_020c0524();                       /* extern */
M2C_UNK func_ov045_022269d0();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov045_02226df8;
extern M2C_UNK data_ov045_022271b0;

void func_ov045_02226988(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x1F8) = func_020c0524(&data_021ebfe9);
    func_02004c58(&data_ov045_022271b0);
    func_ov045_022269d0(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov045_02226df8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
