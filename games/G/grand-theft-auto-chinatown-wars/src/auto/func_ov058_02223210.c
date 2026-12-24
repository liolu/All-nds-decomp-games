/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b7d44();                    /* extern */
extern M2C_UNK data_ov058_0222d1fc;
extern M2C_UNK data_ov058_0222dea0;

void func_ov058_02223210(s32 arg0) {
    s32 sp4[3];
    s32 sp0[1];

    func_02001970(sp0, 0x14000);
    func_02001960(arg0 + 0x34, sp0);
    func_020a3818(sp4, &data_ov058_0222d1fc);
    func_020a6d30(arg0 + 0x48, sp4, 0, 0);
    func_020b40d4(arg0 + 0x48, 0x14A);
    func_020b7d44(arg0 + 0x48, 0);
    func_020a719c(arg0 + 0x48, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222dea0));
}
