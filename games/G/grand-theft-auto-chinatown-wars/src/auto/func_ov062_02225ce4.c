/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b8dc8();                            /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov062_022256a4();              /* extern */
M2C_UNK func_ov062_02225d70();     /* extern */
M2C_UNK func_ov062_02225dac();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_02228c38;

void func_ov062_02225ce4(void *arg0) {
    s32 sp8[2];

    func_ov062_022256a4(arg0 + 0x40, 3);
    func_020b8dc8();
    func_020ad9fc(&data_021ec67c, 0xA);
    M2C_FIELD(arg0, s8 *, 0x65C) = 1;
    func_020bde44(&data_021ebfe9, 0x14, 0);
    func_020a854c(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1);
    func_020b7848(sp8, arg0 + 0x1C);
    func_ov062_02225d70(arg0 + 0x660, sp8);
    func_02016c74(sp8);
    func_ov062_02225dac(arg0 + 0x6E8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228c38));
}
