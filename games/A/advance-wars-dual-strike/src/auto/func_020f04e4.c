/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003158(); /* extern */
M2C_UNK func_0200beb4();              /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02186bb4;
extern M2C_UNK data_02186bf8;
extern M2C_UNK data_02186bfc;
extern void *data_027e0280;

void func_020f04e4(s32 arg0, s32 arg1) {
    func_02115ea0(&data_02186bb4);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg0 << 5), &data_02186bf8);
    func_02003158(&data_02186bfc, 0, (u16) ((arg1 + 0x10) << 5), 0x20);
}
