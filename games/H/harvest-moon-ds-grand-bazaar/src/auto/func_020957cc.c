#include "m2c.h"

M2C_UNK func_02011a28();                     /* extern */
void *func_0201e334();                       /* extern */
M2C_UNK func_020965a0();                            /* extern */
extern s32 data_0215ccf0;
extern s32 data_0215ccf8;

void func_020957cc(void) {
    M2C_FIELD(func_0201e334(0x82), s16 *, 0x58) = 0;
    M2C_FIELD(func_0201e334(0x83), s16 *, 0x58) = 0;
    M2C_FIELD(func_0201e334(0x84), s16 *, 0x58) = 0;
    M2C_FIELD(func_0201e334(0x85), s16 *, 0x58) = 0;
    M2C_FIELD(func_0201e334(0x86), s16 *, 0x58) = 0;
    func_020965a0();
    func_02011a28(0x49);
    data_0215ccf0 = 0;
    data_0215ccf8 = 1;
}
