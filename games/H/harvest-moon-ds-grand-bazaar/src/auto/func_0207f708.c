#include "m2c.h"

void *func_0201e334();                            /* extern */
extern s8 data_0226c145;

void func_0207f708(s32 arg0) {
    do {
        data_0226c145 += arg0;
        if ((s32) data_0226c145 < 0) {
            data_0226c145 = 0xB;
        }
        if ((s32) data_0226c145 > 0xB) {
            data_0226c145 = 0;
        }
    } while (M2C_FIELD(func_0201e334((u8) (data_0226c145 + 0x96)), u16 *, 0x58) == 0);
}
