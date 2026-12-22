#include "m2c.h"

M2C_UNK func_02005ac0(); /* extern */
M2C_UNK func_02005e5c();                      /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02019320();                   /* extern */
extern void *data_02136e68;
extern M2C_UNK data_02136e6c;
extern M2C_UNK data_02137290;
extern M2C_UNK func_02019334;

void func_02019294(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0200751c();
    if (data_02136e68 == NULL) {
        data_02136e68 = arg0;
        func_02019320(arg0 + 0xC4);
        func_02019320(&data_02136e6c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02005ac0(arg0, &func_02019334, arg0, &data_02137290, 0x400, 0x14);
        func_02005e5c(arg0);
    }
    func_02007530(temp_r4);
}
