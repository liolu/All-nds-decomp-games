/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();              /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20f8();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov051_02226a08();                   /* extern */
s32 func_ov051_022270b8();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222dfe0;
extern M2C_UNK data_ov051_0222dfe8;

void func_ov051_02227048(s32 arg0) {
    s32 sp0[3];

    if (func_ov051_022270b8() != 0) {
        func_020bde44(&data_021ebfe9, 0, 0);
        func_020bde74(&data_021ebfe9, 0, 0);
        func_ov051_02226a08(arg0 + 0x5F0);
        func_020a20f8(sp0, func_020a1988(0));
        func_02001c54(arg0 + 0x2378, sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dfe8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dfe0));
}
