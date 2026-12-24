/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov051_0222e2f0;
extern M2C_UNK data_ov051_0222e2f8;

void func_ov051_022258e8(void *arg0) {
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0x90) = (s32) (M2C_FIELD(arg0, s32 *, 0x90) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x90) < 4) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e2f8));
        return;
    }
    func_020af454();
    func_020ad194(arg0 + 0x88);
    func_020abdb8(arg0 + 0x88, 0x10E);
    func_020a6cf8(sp0, arg0 + 0x88);
    func_02001c54(arg0 + 0xA0, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e2f0));
}
