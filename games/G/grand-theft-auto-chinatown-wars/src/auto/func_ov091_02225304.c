/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov091_02225374();                      /* extern */
M2C_UNK func_ov091_022253a0();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_022274a8;

void func_ov091_02225304(void *arg0) {
    func_ov091_02225374();
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x2F6) = 1;
    func_ov091_022253a0(arg0 + 0x300);
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_022274a8));
}
