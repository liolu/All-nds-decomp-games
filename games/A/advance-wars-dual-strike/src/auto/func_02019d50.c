/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021123f8();                            /* extern */
extern s16 data_022c5c0c;

void func_02019d50(void *arg0) {
    switch (data_022c5c0c) {                        /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0) = 0;
            M2C_FIELD(arg0, s16 *, 2) = 0;
            M2C_FIELD(arg0, s16 *, 4) = 0x100;
            M2C_FIELD(arg0, s16 *, 6) = 0x30;
            return;
        case 1:
            M2C_FIELD(arg0, s16 *, 0) = 0;
            M2C_FIELD(arg0, s16 *, 2) = 0x90;
            M2C_FIELD(arg0, s16 *, 4) = 0x100;
            M2C_FIELD(arg0, s16 *, 6) = 0xC0;
            return;
        default:
            func_021123f8();
            return;
    }
}
