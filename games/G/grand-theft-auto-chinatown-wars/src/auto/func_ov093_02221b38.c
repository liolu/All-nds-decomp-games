/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020ad15c();            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov093_0222a720;

void func_ov093_02221b38(void *arg0) {
    s32 sp0[2];

    func_020bceb8(sp0, &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x24), 0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
    func_020abd84(arg0 + 0x1C, arg0 + 0x28, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x34));
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    if (M2C_FIELD(arg0, s32 *, 0x24) == 0xA) {
        func_020abffc(arg0 + 0x1C, 1, 1, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a720));
}
