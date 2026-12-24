/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005280();                   /* extern */
M2C_UNK func_0201f020();         /* extern */
M2C_UNK func_020545e8();                      /* extern */
M2C_UNK func_02054670();                 /* extern */
M2C_UNK func_020623ac();                /* extern */
M2C_UNK func_020b72e4();                   /* extern */
s32 func_020b75c8();                       /* extern */
s32 func_ov157_022359e0();                          /* extern */
s32 func_ov157_022359fc();                          /* extern */
M2C_UNK func_ov157_02237504();                /* extern */
M2C_UNK func_ov157_02237e08();                /* extern */
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_027e028c;
extern M2C_UNK data_ov157_022385a0;

void func_ov157_02235014(void *arg0) {
    func_020623ac(&data_021e1a48, 0);
    func_02005280(&data_ov157_022385a0);
    func_020545e8(arg0);
    func_0201f020(&data_027e028c, 0, 1);
    func_02054670(arg0, 0);
    if (func_020b75c8(&data_021ec8b0) != 0) {
        func_020b72e4(&data_021ec8b0);
    }
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e1a48, 1, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 0);
    M2C_FIELD(arg0, s32 *, 0x90) = func_ov157_022359fc();
    M2C_FIELD(arg0, s32 *, 0xB4) = func_ov157_022359e0();
    func_ov157_02237504(arg0);
    func_ov157_02237e08(arg0);
}
