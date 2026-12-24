/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02011680(void *, s16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201933c();                            /* extern */
extern void *data_020d5ffc;

void func_0201abb4(void) {
    func_02011680(data_020d5ffc + 0xCFC, 0x40, 0x10, 8);
    func_02011680(data_020d5ffc + 0xF54, 0xBF, 0x10, 9);
    func_02011680(data_020d5ffc + 0x11AC, (s16) (0x77 - ((s32) M2C_FIELD(data_020d5ffc, u8 *, 0x11EF) >> 3)), 0x14, 8);
    func_02011680(data_020d5ffc + 0x1210, (s16) (((s32) M2C_FIELD(data_020d5ffc, u8 *, 0x1253) >> 3) + 0x89), 0x14, 9);
    func_0201933c();
}
