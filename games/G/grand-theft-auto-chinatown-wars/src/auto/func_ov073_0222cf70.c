/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a1650();              /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020abc28();                         /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad47c();           /* extern */
M2C_UNK func_020ad4ec();                 /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov073_02231078;

void func_ov073_0222cf70(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    func_020abc28(arg0 + 0x1C);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020a1650(sp0, arg2);
    func_020ad47c(arg0 + 0x1C, sp0);
    func_020a17c8(sp0);
    func_020ad4ec(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02231078));
}
