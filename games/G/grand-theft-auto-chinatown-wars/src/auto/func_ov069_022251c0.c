/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov069_022239d8();                      /* extern */
M2C_UNK func_ov069_02223e14();           /* extern */
M2C_UNK func_ov069_02225228();     /* extern */
M2C_UNK func_ov069_02225234();     /* extern */
extern M2C_UNK data_ov069_02227880;

void func_ov069_022251c0(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x10C) = 1;
    func_ov069_02223e14(arg0 + 0x1C, 0);
    func_ov069_022239d8();
    func_ov069_02223e14(arg0 + 0x1C, 1);
    func_ov069_022239d8();
    func_ov069_02223e14(arg0 + 0x1C, 2);
    func_ov069_022239d8();
    func_ov069_02225228(sp0, arg0 + 0x1B4);
    func_ov069_02225234(arg0 + 0x830, sp0);
    func_02016c74(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227880));
}
