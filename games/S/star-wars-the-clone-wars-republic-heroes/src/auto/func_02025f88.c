/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020261d4();                      /* extern */
M2C_UNK func_02026220();                      /* extern */
M2C_UNK func_02026330();                      /* extern */
M2C_UNK func_020693b4();                         /* extern */
extern s32 data_020ba104;

void func_02025f88(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x34) != -1) {
            func_020693b4(data_020ba104);
        }
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            do {
                func_020261d4(arg0);
            } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
        }
        func_02026220(arg0);
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    }
    func_02026330(arg0);
}
