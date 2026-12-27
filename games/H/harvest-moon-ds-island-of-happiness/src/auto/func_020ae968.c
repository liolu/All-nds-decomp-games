#include "m2c.h"

M2C_UNK func_01ff8ed8();                         /* extern */
M2C_UNK func_02001c18();                            /* extern */
M2C_UNK func_0203e040();                         /* extern */
M2C_UNK func_0203ee54();                         /* extern */
s32 func_020aea00();                                /* extern */
M2C_UNK func_020aeb40();                            /* extern */
M2C_UNK func_020bcda0();                            /* extern */
M2C_UNK func_ov003_0216bee0();                   /* extern */
extern s32 data_02107ca0;
extern s32 data_02107cac;
extern s32 data_021151a4;

void func_020ae968(void *arg0) {
    func_020aeb40();
    func_ov003_0216bee0(M2C_FIELD(arg0, s32 *, 0x14));
    if (func_020aea00() == 1) {
        func_020bcda0();
    }
    func_02001c18();
    func_0203e040(data_02107ca0);
    func_0203ee54(data_02107cac);
    func_01ff8ed8(data_021151a4);
}
